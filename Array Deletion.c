#include <stdio.h>

int main() {
    int arr[100] = {10, 20, 30, 40, 50}; 
    int size = 5;
    int pos, i;

    printf("Current array: ");
    for(i = 0; i < size; i++) printf("%d ", arr[i]);

    printf("\n\nEnter the position to delete (1 to %d): ", size);
    scanf("%d", &pos);

    if (pos < 1 || pos > size) {
        printf("Invalid position! Deletion not possible.\n");
    } else {
        for (i = pos - 1; i < size - 1; i++) {
            arr[i] = arr[i + 1];
        }

        size--;

        printf("Array after deletion: ");
        for(i = 0; i < size; i++) printf("%d ", arr[i]);
    }
    return 0;
}