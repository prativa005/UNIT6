
//array problem  (Store numbers, find max & min, print backward, search maximum)
#include<stdio.h>
int main() {
    int arr[7] = {1, 3, 4, 10, 12, 30, 40};
    int i;
    int max = arr[0];
    int min = arr[0];

    // Find max and min
    for(i = 1; i < 7; i++) {
        if(arr[i] > max)
            max = arr[i];

        if(arr[i] < min)
            min = arr[i];
    }

    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    // Print backward
    printf("Array in reverse: ");
    for(i = 6; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    return 0;
}