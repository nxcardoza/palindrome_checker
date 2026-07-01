#include <stdio.h>

int isPalindrome(int *arr, int size) {
    int *start = arr;               
    int *end = arr + size - 1;     

    while (start < end) {
        if (*start != *end) {
            return 0; 
        }
        start++; 
        end--;   
    }
    return 1; 
}

int main() {
    int size;
    
    printf("Enter array size: ");
    scanf("%d", &size);

    int arr[size]; 
    
    printf("Enter %d numbers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]); 
    }
    
    if (isPalindrome(arr, size)) {
        printf("PALINDROME\n");
    } else { 
        printf("NOT PALINDROME\n");
    }

    return 0;
}
