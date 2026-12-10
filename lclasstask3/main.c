#include <stdio.h>
void checkEvenOdd() {

    int n;
    printf("Enter a number: ");
    scanf("%d", &n);    

    if (n % 2 == 0) {
        printf("%d is even.\n", n);
    } else {
        printf("%d is odd.\n", n);
    }
}

int main() {    
    checkEvenOdd();

    return 0;
}