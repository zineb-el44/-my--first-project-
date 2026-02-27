#include<stdio.h>

int gcd(int a, int b){
    int min = (a < b) ? a : b;
    for(int i = min; i >= 1 ; i--){
        if(a % i == 0 && b % i == 0){
             return i;
        }
    }
     return 1;
}

int main(){
    printf("%d\n", gcd(441,252));
     return 0;
}