# Basic Calculator (C++)

A beginner-friendly, menu-driven console calculator application developed in C++.

## Features

- **Four Arithmetic Operations**: Addition (`+`), Subtraction (`-`), Multiplication (`*`), and Division (`/`)
- **Decimal Support**: Accepts both integers and floating-point (decimal) numbers
- **Input Validation**: Safely handles non-numeric inputs, trailing invalid characters, and out-of-range menu selections
- **Division by Zero Protection**: Detects and reports division by zero without crashing
- **Continuous Loop**: Keeps running until the user chooses **Exit**
- **Modular Code**: Organized into separate, well-commented functions (`displayMenu`, `getMenuChoice`, `getNumber`, `add`, `subtract`, `multiply`, `divide`)

## Project Structure

```text
basic-calculator-cpp/
├── calculator.cpp   # Main C++ source code
├── README.md        # Project documentation
├── .gitignore       # Ignores compiled executables and IDE/OS artifacts
└── LICENSE          # MIT License
```

## Prerequisites

- A C++ compiler such as `g++` (GCC / MinGW-w64)

## Build & Run

Compile the program with `g++`:

```bash
g++ -Wall -Wextra -std=c++17 calculator.cpp -o calculator
```

Run the executable:

- **Windows (PowerShell / CMD)**:
  ```powershell
  .\calculator.exe
  ```
- **Linux / macOS**:
  ```bash
  ./calculator
  ```

## Example Usage

```text
========================================
      Basic C++ Console Calculator      
========================================

---------- Calculator Menu ----------
1. Addition (+)
2. Subtraction (-)
3. Multiplication (*)
4. Division (/)
5. Exit
-------------------------------------
Enter your choice (1-5): 1
Enter the first number: 12.5
Enter the second number: 3.25

Result: 12.5 + 3.25 = 15.75
```

## License

This project is licensed under the [MIT License](LICENSE).
