#include<stdio.h>

void fibonacci(int n){
    int a = 0, b = 1;

    printf("%d" , a);
    if(n >= 1) printf("%d" , b);
    for(int i = 2; i <= n; i++){
        int c = a + b;
        printf("%d", c);
        a = b;
        b = c;
    }
}

int main(){
    fibonacci(6);
    return 0;
}