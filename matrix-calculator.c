#include<stdio.h>
int r1, c1;
int r2, c2;
int matrixA[10][10], matrixB[10][10];

void print_matrix_A() {

  for (int i = 0; i < r1; i++) {
    for (int j = 0; j < c1; j++) {
      printf("Elements[%d][%d]: ", i, j);
      scanf("%d", &matrixA[i][j]);
    }
  }
  printf("\n\n");
  printf("Matrix A: \n\n");
  for (int i = 0; i < r1; i++) {
    for (int j = 0; j < c1; j++) {
      printf("%d ", matrixA[i][j]);
    }
    printf("\n");
  }
}


void print_matrix_B() {

  for (int i = 0; i < r2; i++) {
    for (int j = 0; j < c2; j++) {
      printf("Elements[%d][%d]: ", i, j);
      scanf("%d", &matrixB[i][j]);
    }
  }
  printf("\n\n");
  printf("Matrix B: \n\n");
  for (int i = 0; i < r2; i++) {
    for (int j = 0; j < c2; j++) {
      printf("%d ", matrixB[i][j]);
    }
    printf("\n");
  }
}

void matrix_addition() {
  if (r1 != r2 || c1 != c2) {
    printf("Matrix addition not possible. Dimensions do not match.\nProvide a matrix with the same number of rows and columns as that of the first matrix.\n ");
    return;
  }

  printf("Matrix Addition Result:\n\n");

  for (int i = 0; i < r1; i++) {
  	printf("-> ");
    for (int j = 0; j < c1; j++) {
      int sum = matrixA[i][j] + matrixB[i][j];
      printf("%d ", sum);
    }
    printf("\n");
  }
}

void matrix_subtraction() {
  if (r1 != r2 || c1 != c2) {
    printf("Matrix subtraction not possible. Dimensions do not match.\nProvide a matrix with the same numbers of rows and columns as that of the first matrix.\n");
    return;
  }
  printf("Matrix Subtraction Result:\n\n");

  for (int i = 0; i < r1; i++) {
  	printf("-> ");
    for (int j = 0; j < c1; j++) {
      int sum = matrixA[i][j] - matrixB[i][j];
      printf("%d ", sum);
    }
    printf("\n");
  }
}

void matrix_multiplication() {
  int sum = 0;
  if (c1 != r2) {
    printf("Matrix multiplication not possible. Dimensions do not match.\nProvide a matrix in which the columns of the first matrix is equal to the rows of the second matrix.\n");
	return;
  }
  printf("Matrix Multiplication Result:\n\n");

  for (int i = 0; i < r1; i++) {
  	printf("-> ");
    for (int j = 0; j < c1; j++) {
      for (int k = 0; k < c1; k++) {
        sum = sum + (matrixA[i][k] * matrixB[k][j]);
      }
      printf("%d ", sum);
      sum = 0;
    }
    printf("\n");
  }
}



int main() {
  int operator_int;
  while(1) {	
  printf("-----Matrix Calculator-----\n\n");
  printf("=================\n");
  printf("1. Add Matrices.\n");
  printf("2. Subtract Matrices.\n");
  printf("3. Multiply Matrices\n");
  printf("4. Exit\n\n");
  printf("Choose an option: ");
  scanf("%d", &operator_int);
  printf("\n\n");
  
  
  	switch(operator_int) {
      	case 4: 
          	return 0;
      }
  printf("Enter the number of rows for the matrix A: ");
  scanf("%d", &r1);
  printf("Enter the number of columns for the matrix A: ");
  scanf("%d", &c1);
  printf("\n\n");
  print_matrix_A();
  printf("\n\n");

  printf("Enter the number of rows for the matrix B: ");
  scanf("%d", &r2);
  printf("Enter the number of columns for the matrix B: ");
  scanf("%d", &c2);
  printf("\n\n");
  print_matrix_B();
  printf("\n\n");
  
  
  	switch(operator_int) {
      	case 1:
          	matrix_addition();
              break;
          case 2:
          	matrix_subtraction();
              break;
          case 3:
          	matrix_multiplication();
              break;
          default: 
          	printf("Invalid Option.\n\n");    
              continue;
      }
      printf("\n\n\n");
  }
  return 0;
}