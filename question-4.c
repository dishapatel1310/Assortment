#include <stdio.h>

int main() {
    
    int arr[3][3] =    {{2, 7, 1},
                        {3, 5, 4},
                        {8, 9, 6}};

    int row, col, sum = 0;

    // ROW

    printf("Enter row number : ");
    scanf("%d", &row);

    sum = 0;
    for(int j = 0; j < 3; j++) {
        sum = sum + arr[row][j];
    }
    printf("Sum of row %d = %d\n", row, sum);

    // COL

    printf("\nEnter column number : ");
    scanf("%d", &col);

    sum = 0;
    for(int i = 0; i < 3; i++) {
        sum = sum + arr[i][col];
        
    }
    printf("Sum of column %d = %d\n", col, sum);

}