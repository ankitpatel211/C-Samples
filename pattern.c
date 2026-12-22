#include <stdio.h>

int main()
{
    int numberOfRows = 6;
    for (int rows = 1; rows <= numberOfRows; rows++) {
       for (int cols = 1; cols <= rows; cols++) {
           printf("* ");
       }
       printf("\n");
    }
    for (int rows = numberOfRows - 1; rows >= 1; rows--) {
        for (int cols = 1; cols <= rows; cols++) {
           printf("* ");
        }
        printf("\n");
    }
    return 0;
}
