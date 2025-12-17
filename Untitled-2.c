#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

#define MATRIX_SIZE_1  3
#define MATRIX_SIZE_2  5

enum tasks {
	exitTask,
	outputMatrix,
	reverseOutput,
	diagonalFill,
	spiralFill
};

void outputMatrixFunc()
{
	int matrix[MATRIX_SIZE_1][MATRIX_SIZE_1];
	int context = 1;

	for (int colIndex = 0; colIndex < MATRIX_SIZE_1; colIndex++)
	{
		for (int rowIndex = 0; rowIndex < MATRIX_SIZE_1; rowIndex++)
		{
			matrix[colIndex][rowIndex] = context;
			context++;
			printf("%d", matrix[colIndex][rowIndex]);
		}
		puts("");
	}

}

void reverseOutputFunc()
{
	int bufMatrixSize = MATRIX_SIZE_2;
	int matrix[MATRIX_SIZE_2] = { 1,2,3,4,5 };
	int buf = 0;
	for (int i = 0; i < 3; i++)
	{
		bufMatrixSize--;
		buf = matrix[bufMatrixSize];
		matrix[bufMatrixSize] = matrix[i];
		matrix[i] = buf;
	}

	for (int i = 0; i < MATRIX_SIZE_2; i++)
	{
		printf("%d", matrix[i]);
	}
}

void diagonalFillFunc()
{
	int matrix[MATRIX_SIZE_1][MATRIX_SIZE_1];
	int diagolalIndex = (MATRIX_SIZE_1 - 1);

	for (int colIndex = 0; colIndex < MATRIX_SIZE_1; colIndex++)
	{
		for (int rowIndex = 0; rowIndex < MATRIX_SIZE_1; rowIndex++)
		{
			if (rowIndex >= diagolalIndex)
			{
				matrix[colIndex][rowIndex] = 1;
			}
			else
			{
				matrix[colIndex][rowIndex] = 0;
			}
			printf("%d", matrix[colIndex][rowIndex]);
		}
		diagolalIndex--;
		puts("");
	}
}

void spiralFillFunc()
{
	int matrix[MATRIX_SIZE_2][MATRIX_SIZE_2];
	int context = 1;

	for (size_t i = 0; i < MATRIX_SIZE_2; i++)
	{
		matrix[0][i] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 4; i < MATRIX_SIZE_2; i++)
	{
		matrix[i][MATRIX_SIZE_2 - 1] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 2; i > 0; i--)
	{
		matrix[MATRIX_SIZE_2 - 1][i] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 1; i > 0; i--)
	{
		matrix[i][0] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 4; i < MATRIX_SIZE_2 - 1; i++)
	{
		matrix[MATRIX_SIZE_2 - 4][i] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 3; i < MATRIX_SIZE_2 - 1; i++)
	{
		matrix[i][MATRIX_SIZE_2 - 2] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 3; i > 0; i--)
	{
		matrix[MATRIX_SIZE_2 - 2][i] = context;
		context++;
	}
	for (size_t i = MATRIX_SIZE_2 - 4; i < MATRIX_SIZE_2 - 2; i++)
	{
		matrix[MATRIX_SIZE_2 - 3][i] = context;
		context++;
	}

	for (size_t colIndex = 0; colIndex < MATRIX_SIZE_2; colIndex++)
	{
		for (size_t rowIndex = 0; rowIndex < MATRIX_SIZE_2; rowIndex++)
		{
			printf("%d\t", matrix[colIndex][rowIndex]);
		}
		puts("");
	}

}

short printMenu()
{
	int taskNum;
	system("cls");
	puts("");
	puts("1. Output a square matrix of the given N.\0");
	puts("2. Output a given array of size N in reverse order.\0");
	puts("3. Fill the upper triangle of the matrix with 1s and the lower triangle with 0s.\0");
	puts("4. Fill the matrix with numbers from 1 to N in a spiral.\0");
	puts("0. Exiting the program\0");
	puts("\nEnter the task item number: \0");

	if (1 != scanf_s("%d", &taskNum))
	{
		return 9;
	}
	return taskNum;
}

int main() {
	int taskNum = printMenu();

	while (taskNum != exitTask)
	{
		switch (taskNum)
		{
		case outputMatrix:
			outputMatrixFunc();
			system("pause");
			taskNum = printMenu();
			break;

		case reverseOutput:
			reverseOutputFunc();
			system("pause");
			taskNum = printMenu();
			break;

		case diagonalFill:
			diagonalFillFunc();
			system("pause");
			taskNum = printMenu();
			break;

		case spiralFill:
			spiralFillFunc();
			system("pause");
			taskNum = printMenu();
			break;

		case exitTask:
			taskNum = 0;
			break;

		default:
			taskNum = printMenu();
			break;
		}
	}
	return 0;
}