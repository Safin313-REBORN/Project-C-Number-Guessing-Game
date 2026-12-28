<div align="center">

<br/>

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:0d1117,50:0a2a0a,100:1a4a1a&height=200&section=header&text=Number+Guessing+Game&fontSize=50&fontColor=39ff14&fontAlignY=38&desc=Welcome+to+the+world+of+Guessing+Numbers&descAlignY=60&descSize=15&descColor=7fff7f" width="100%"/>

<br/>

[![C](https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white)](https://en.wikipedia.org/wiki/C_(programming_language))
[![Platform](https://img.shields.io/badge/Platform-Linux-FCC624?style=flat-square&logo=linux&logoColor=black)](https://www.linux.org/)
[![Compiler](https://img.shields.io/badge/Compiler-GCC-f97316?style=flat-square)](https://gcc.gnu.org/)
[![Editor](https://img.shields.io/badge/Editor-VS%20Code-007ACC?style=flat-square&logo=visual-studio-code&logoColor=white)](https://code.visualstudio.com/)
[![MIT License](https://img.shields.io/badge/License-MIT-22c55e?style=flat-square)](LICENSE)
[![Copyright](https://img.shields.io/badge/Copyright-KGCoding-9333ea?style=flat-square)]()

<br/>

<a href="https://github.com/Safin313-REBORN/Project-C-Number-Guessing-Game/blob/main/(PROJECT)_Number_guessing_game.c">
  <img src="https://img.shields.io/badge/-%F0%9F%92%BB%20%20VIEW%20SOURCE%20%20%E2%86%92-0a2a0a?style=for-the-badge&logoColor=39ff14" alt="View Source" height="42"/>
</a>

<br/>
<sub>✦ Click above to view the full source code on GitHub ✦</sub>

<br/><br/>

</div>

---

<div align="center">

### 🎮 Features

| 🎲 Random Number | 💡 Hints | 📊 Attempt Counter | 🎨 ANSI Colors | 🏆 Win Message | © Copyright |
|:---:|:---:|:---:|:---:|:---:|:---:|
| Random number 1-100 generated each game | Colored "Guess larger/smaller" feedback after every attempt | Tracks and displays total number of attempts taken | Color-coded output for hints and messages | Congratulations message with attempt count on win | Branded with DEVELOPED BY SAFIN · KGCoding |

</div>

---

## 🖥️ Terminal Preview

```
         Welcome to the world of Guessing Numbers

  Please enter your Guess between (1 to 100): 1
                  Guess a larger number.

  Please enter your Guess between (1 to 100): 45
                  Guess a smaller number.

  Please enter your Guess between (1 to 100): 23
                  Guess a larger number.

  Please enter your Guess between (1 to 100): 27
       Congratulations! You guessed it in 16 attempts.
            BYE BYE, Thanks for Playing.
       DEVELOPED BY SAFIN (COPYRIGHT: KGCoding).
```

> ✦ Hints rendered in **cyan** · Win message rendered in **yellow/green** · Branding in **magenta**

---

## 🧠 How It Works

### Random Number Generation

```c
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(0));              // seed with current time for true randomness
    int secret = rand() % 100 + 1;  // random number between 1 and 100
    int guess, attempts = 0;

    printf("Welcome to the world of Guessing Numbers\n\n");
    // ...
}
```

### Hint System with ANSI Colors

```c
#define CYAN    "\033[36m"
#define YELLOW  "\033[33m"
#define MAGENTA "\033[35m"
#define RESET   "\033[0m"

if (guess < secret) {
    printf(CYAN "\t\t\tGuess a larger number.\n" RESET);
} else if (guess > secret) {
    printf(CYAN "\t\t\tGuess a smaller number.\n" RESET);
}
```

### Attempt Counter and Win Condition

```c
while (guess != secret) {
    printf("Please enter your Guess between (1 to 100): ");
    scanf("%d", &guess);
    attempts++;

    if (guess == secret) {
        printf(YELLOW "Congratulations! You guessed it in %d attempts.\n" RESET, attempts);
        printf(YELLOW "BYE BYE, Thanks for Playing.\n" RESET);
        printf(MAGENTA "DEVELOPED BY SAFIN (COPYRIGHT: KGCoding).\n" RESET);
        break;
    }
}
```

---

## 🛠️ Compile and Run

### Prerequisites
- Linux OS
- GCC installed

```bash
# Check GCC
gcc --version

# Install if needed (Ubuntu/Debian)
sudo apt install gcc
```

### Compile

```bash
gcc -o number_guessing_game "(PROJECT)_Number_guessing_game.c"
```

### Run

```bash
./number_guessing_game
```

### One-liner

```bash
gcc -o number_guessing_game "(PROJECT)_Number_guessing_game.c" && ./number_guessing_game
```

---

## 📁 Project Structure

```
Project-C-Number-Guessing-Game/
│
├── 📄 (PROJECT)_Number_guessing_game.c   ← Full source code
└── 📄 README.md                          ← Project documentation
```

---

## 🛠️ Tech Stack

```
┌──────────────────────────────────────────────────┐
│              C Console Application               │
├─────────────────┬────────────────────────────────┤
│  Language       │  C (C99 standard)              │
│  Compiler       │  GCC (Linux)                   │
│  Editor         │  VS Code                       │
│  Libraries      │  stdio.h · stdlib.h · time.h   │
│  UI             │  ANSI escape codes · colors    │
│  Platform       │  Linux                         │
└─────────────────┴────────────────────────────────┘
```

---

## 📚 Key Concepts Used

```
srand(time(0))   → seed random number generator with current time
rand() % 100 + 1 → generate random number between 1 and 100
while loop       → keep asking until correct guess
if/else if       → compare guess to secret number
attempts++       → increment counter on every guess
ANSI codes       → color the hint and win messages in terminal
scanf/printf     → read input and display output
```

---

<div align="center">

## 👤 Developer

<br/>

**Saharia Hassan Safin**
C Developer · Front-end Developer · KGCoding

<br/>

[![GitHub](https://img.shields.io/badge/GitHub-Safin313--stack-181717?style=for-the-badge&logo=github&logoColor=white)](https://github.com/Safin313-REBORN)
&nbsp;
[![Source Code](https://img.shields.io/badge/Source%20Code-View%20File-0a2a0a?style=for-the-badge&logo=github&logoColor=white)](https://github.com/Safin313-REBORN/Project-C-Number-Guessing-Game/blob/main/(PROJECT)_Number_guessing_game.c)

<br/>

*"The computer knows the number. Do you?"* 🎮

<br/>

</div>

---

<div align="center">

<img src="https://capsule-render.vercel.app/api?type=waving&color=0:1a4a1a,50:0a2a0a,100:0d1117&height=120&section=footer" width="100%"/>

<sub>MIT License · © 2025 Saharia Hassan Safin · KGCoding · ⭐ Star this repo if it helped you!</sub>

</div>
