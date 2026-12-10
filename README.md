# 🎮 Hangman (C)

![Language](https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white)
![Interface](https://img.shields.io/badge/Interface-Terminal-2ea44f?style=flat-square)
![Lives](https://img.shields.io/badge/Lives-6-red?style=flat-square)

An interactive terminal-based **Hangman** word-guessing game written in standard C. Guess the hidden word one letter at a time before running out of lives!

---

## ✨ Features

- **6 Lives System** — Classic Hangman challenge with remaining-lives tracking.
- **Random Word Selection** — Picks a secret word at random on every run.
- **Live Progress Display** — Shows revealed letters, blanks (`_`), and all previously guessed letters.
- **Smart Input Validation** — Rejects non-alphabetic characters and warns you on duplicate guesses without costing a life.

---

## 🚀 Getting Started

### Compile
```bash
gcc hangman.c -o hangman
```

### Run
```bash
./hangman
```

---

## 💡 Example Gameplay

```text
=== HANGMAN WORD GUESSING GAME ===

Word: _ _ _ _ _ _ _ _
Lives left: 6
Guessed letters: None
Enter a letter: e
Good guess! 'e' is in the word.

Word: _ _ _ _ _ _ e _
Lives left: 6
Guessed letters: e
Enter a letter: z
Wrong guess! 'z' is not in the word.
```

---

## 📁 Project Structure

```text
Hangman/
├── hangman.c   # Complete Hangman game source code
└── README.md   # Project documentation
```