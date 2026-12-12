#include <stdio.h>

////////////////////////////////////////////////////
//
//  Function Name : Pattern
//  Input         : iRow = 4  iCol = 5
//  Output        : 4   4   4   4   4   4
//                  3   3   3   3   3   3
//                  2   2   2   2   2   2
//                  1   1   1   1   1   1       
//  Description   : Write a program which accept no of row and columns from user and display below pattern.
//  Date          : 12/12/2026
//  Author        : Ashutosh Sumurti Waghire
//
////////////////////////////////////////////////////

void Pattern(int iRow, int iCol)
{
    for (int i = 1; i <= iRow; i++)
    {
        for (int j = 1; j <= iCol; j++)
        {
            printf("%c\t", 'A' + i - 1);
        }
        printf("\n");
    }
}

int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows: ");
    scanf("%d", &iValue1);

    printf("Enter number of columns: ");
    scanf("%d", &iValue2);

    Pattern(iValue1, iValue2);

    return 0;
}