#include<stdio.h>

int main(){

        int n;
        printf ( " Digite um numero para ver sua tabuada: \n");
        scanf ( "%d", &n);
        for ( int i = 1; i < 11; i++ ){
            int result = n * i;
            printf ( " %d x %d = %d \n", n, i, result);
        }


}