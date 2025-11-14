#include <stdio.h>

int main() {
    int a[100], n, i, data, pos;

    printf("Enter the length:\n");
    scanf("%d", &n);

    printf("Enter the array elements:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter data for insertion: ");
    scanf("%d", &data);

    printf("Enter the position: ");
    scanf("%d", &pos);

    
    if(pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return 1;
    }

    for(i = n - 1; i >= pos - 1; i--) {
        a[i + 1] = a[i];
    }

    
    a[pos - 1] = data;
    n++;

    printf("Array after insertion:\n");
    for(i = 0; i < n; i++)
        printf("%d ", a[i]);

    printf("\n");
    return 0;
}

