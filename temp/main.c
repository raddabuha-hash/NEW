#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void generateRandomNumbers(int *arr) {
 
   //   srand(time(NULL)); // Seed the random number generator
    for (int i = 0; i < 100; i++) {
        arr[i] = rand() % 100; // Generate random numbers between 0 and 99
    }
}
int main(){
    int size = 10;
    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }
    generateRandomNumbers(arr);
    for (int i = 0; i < 100; i++) {
        printf("Value of arr[%d]: %d\n", i, arr[i]);
    }
    free(arr);
    return 0;
}


}