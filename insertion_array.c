#include <stdio.h>
int main() {
    int arr[100] = {10, 20, 30, 40, 50}; // Initialized with 5 elements
    int n = 5; // Current size of array
    int newElement = 60;
    // Insertion at the end
    arr[n] = newElement;
    n++;
    printf("Array after insertion at the end:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}