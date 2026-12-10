#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h>
#include <time.h>

#define MAX_LIVES 6

/**
 * Displays the ASCII hangman figure corresponding to the remaining lives.
 */
void draw_hangman(int lives) {
    int wrong = MAX_LIVES - lives;
    printf("\n  +---+\n");
    printf("  |   |\n");
    printf("  |   %c\n", wrong >= 1 ? 'O' : ' ');
    if (wrong == 2) {
        printf("  |   |\n");
    } else if (wrong == 3) {
        printf("  |  /|\n");
    } else if (wrong >= 4) {
        printf("  |  /|\\\n");
    } else {
        printf("  |\n");
    }
    if (wrong == 5) {
        printf("  |  /\n");
    } else if (wrong >= 6) {
        printf("  |  / \\\n");
    } else {
        printf("  |\n");
    }
    printf("  |\n");
    printf("=========\n");
}

int main() {
    char words[][20] = {
        "computer",
        "programming",
        "keyboard",
        "algorithm",
        "variable",
        "pointer",
        "function",
        "compiler",
        "vandana"
    };

    int totalWords = sizeof(words) / sizeof(words[0]);

    srand((unsigned int)time(NULL));
    const char *secret = words[rand() % totalWords];
    int wordLen = (int)strlen(secret);

    char display[20];
    for (int i = 0; i < wordLen; i++) {
        display[i] = '_';
    }
    display[wordLen] = '\0';

    char guessed[26];
    int guessedCount = 0;
    int lives = MAX_LIVES;
    int correctCount = 0;

    printf("=== HANGMAN WORD GUESSING GAME ===\n");

    while (lives > 0 && correctCount < wordLen) {
        draw_hangman(lives);

        printf("\nWord: ");
        for (int i = 0; i < wordLen; i++) {
            printf("%c ", display[i]);
        }

        printf("\nLives left: %d", lives);
        printf("\nGuessed letters: ");
        if (guessedCount == 0) {
            printf("None");
        } else {
            for (int i = 0; i < guessedCount; i++) {
                printf("%c ", guessed[i]);
            }
        }

        char guess;
        printf("\nEnter a letter: ");
        if (scanf(" %c", &guess) != 1) {
            break;
        }
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);

        if (!isalpha((unsigned char)guess)) {
            printf("Invalid input! Please enter an alphabet (A-Z).\n");
            continue;
        }

        guess = (char)tolower((unsigned char)guess);

        int alreadyGuessed = 0;
        for (int i = 0; i < guessedCount; i++) {
            if (guessed[i] == guess) {
                alreadyGuessed = 1;
                break;
            }
        }

        if (alreadyGuessed) {
            printf("You already guessed '%c'. Try a different letter.\n", guess);
            continue;
        }

        guessed[guessedCount] = guess;
        guessedCount++;

        int found = 0;
        for (int i = 0; i < wordLen; i++) {
            if (secret[i] == guess) {
                display[i] = guess;
                correctCount++;
                found = 1;
            }
        }

        if (found) {
            printf("Good guess! '%c' is in the word.\n", guess);
        } else {
            lives--;
            printf("Wrong guess! '%c' is not in the word.\n", guess);
        }
    }

    if (correctCount == wordLen) {
        printf("\nCongratulations! You guessed the word: %s\n", secret);
    } else {
        draw_hangman(0);
        printf("\nGame Over! You ran out of lives. The word was: %s\n", secret);
    }

    return 0;
}
