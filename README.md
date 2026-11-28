# matrix-addition-c
# Matrix Addition in C

A C program that performs the addition of two matrices using user-defined functions and 2D arrays.

## Overview
This project was developed as part of the *Programming for Problem Solving (PPS)* coursework at *ACE Engineering College*. The program accepts the dimensions and elements of two matrices (up to 10x10) from the user, computes their sum using a separate add() function, and displays the resulting matrix.

## Features
- *Modular Design:* Uses a dedicated void add(int r, int c) function to handle matrix input, calculation, and output.
- *Custom Dimensions:* Supports any matrix size up to 10 x 10.
- *Formatted Output:* Prints the final added matrix in a clean row-and-column grid.

## How to Run
1. Save the source code as matrix_addition.c.
2. Open your terminal or command prompt and compile the code using GCC:
   bash
   gcc matrix_addition.c -o matrix_addition
   
3. Run the compiled program:
   bash
   ./matrix_addition
   

## Sample Output
text
enter the rows and coloumns
2 2
enter the first matrix : 
1 2
3 4
enter the second matrix :
2 3
4 5

 THE MATRIX AFTER ADDITION :
6	8	
10	12	
