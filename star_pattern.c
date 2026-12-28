/******************************************************************************

                            Online C Debugger.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Debug" button to debug program.

*******************************************************************************/

#include <stdio.h>

int main() {
    int n = 5;
    for(int i=0; i<n; i++) {
        for(int j=1; j<n-i; j++) {
            printf(" ");
        }
        for(int k=1; k<=2*i+1; k++) {
            if(k%2!=0) {
                printf("*");
            } 
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
    for(int i=n-1; i>=1; i--) {
        for(int j=1; j<=n-i; j++) {
            printf(" ");
        }
        for(int k=1; k<=2*i-1; k++) {
            if(k%2!=0) {
                printf("*");
            } 
            else {
                printf(" ");
            }
        }
        printf("\n");
    }
}
