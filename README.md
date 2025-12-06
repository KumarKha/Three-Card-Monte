# 🎴 Command Line Three-Card Monte

A simple and interactive C++ console game where you try to track the queen after the dealer shuffles three cards. Includes full input validation, win tracking, streaks, and a replay system.

## 📘 Overview

Three-Card Monte is a classic street game involving three cards:  
two losing cards and one queen.

Your goal is to guess where the queen is after the shuffle.

This command-line version features:

- Random queen placement each round  
- Validated integer input (prevents crashes from letters or symbols)  
- Validated `y/n` replay prompt  
- Win counter + streak tracker  
- Clean loop structure and safe buffer handling  

## 🎮 How to Play

1. The game displays the current **round**, **wins**, and **streak**.
2. You guess where the queen is by entering **1**, **2**, or **3**.
3. Enter **4** at any time to quit immediately.
4. After each round, you are asked:
   ```
   New Round? (y/n)
   ```
5. The game ends when you choose **n** or quit with **4**.

## 📝 Rules

- Choose a number between **1–3**.  
- If your guess matches the dealer’s hidden queen → **You win!**  
- Otherwise → **Dealer wins.**  
- A correct guess increases your streak.  
- An incorrect guess resets the streak.

## 🛠️ Compiling and Running

### Compile:
```bash
g++ -std=c++17 -o monte main.cpp
```

### Run:
```bash
./monte
```

## 🗂️ Project Files

```
three-card-monte/
│
├── main.cpp      # Full project source code
└── README.md     # Project documentation
```

## 💡 Features Demonstrated (C++ Concepts)

- Input validation with:
  - `cin.fail()`
  - `cin.clear()`
  - `cin.ignore()`
- Character validation with `tolower`
- Random number generation (`rand() % 3 + 1`)
- While-loops and game loops
- Returning `bool` to control program flow
- Clean, readable code structure

## 🔧 Possible Future Upgrades

- Replace `rand()` with `<random>` for better RNG  
- Add ASCII art for cards  
- Add difficulty settings  
- Add color output  
- Track total games played, win percentage  

## 📜 License

This project is free to use, modify, or study.
