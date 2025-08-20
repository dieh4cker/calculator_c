# Calculator Program in C

## Description
This is a simple calculator program written in C. It allows users to perform basic arithmetic operations such as addition, subtraction, multiplication, and division. The program runs in a loop, allowing users to perform multiple calculations until they choose to exit.

## Features
- Addition of two numbers
- Subtraction of two numbers
- Multiplication of two numbers
- Division of two numbers (with error handling for division by zero)
- User-friendly menu-driven interface

## How to Use
1. Compile the program using a C compiler (e.g., `gcc`).
   ```bash
   gcc calculator.c -o calculator
   ```
2. Run the compiled program.
   ```bash
   ./calculator
   ```
3. Follow the on-screen instructions to select an operation and input numbers.
4. To exit the program, select option `5` from the menu.

## Example Output
```
This is my calculator using C program [Version 2.1]
The Operations
 1. Addition
 2. Subtraction
 3. Multiply
 4. Division
 5. Exit
Enter your choice[1,2,3,4,5]: 1
For Addition
Enter First Number: 5
Enter Second Number: 10
The sum of given values is 15.00
```

## Error Handling
- If the user inputs invalid data (e.g., non-numeric values), the program may behave unexpectedly.
- Division by zero is handled gracefully with an error message.

## Requirements
- A C compiler (e.g., GCC)
- Basic knowledge of running programs in a terminal

## Code Structure
- **`add`**: Function to perform addition.
- **`substract`**: Function to perform subtraction.
- **`multiply`**: Function to perform multiplication.
- **`divide`**: Function to perform division with error handling.
- **`main`**: Contains the menu-driven interface and handles user input.

## License
This project is open-source and free to use.
