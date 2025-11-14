#include <stdio.h>
#include <stdlib.h>

int a[100];   
int n = 0;    

void create() {
    int i;
    printf("\nTotal number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
}

void insert() {
    int pos, i, data;
    printf("\nPosition of insertion: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n");
        return;
    }

    printf("Which value do you want to add: ");
    scanf("%d", &data);

    
    for (i = n - 1; i >= pos - 1; i--) {
        a[i + 1] = a[i];
    }

    a[pos - 1] = data;
    n++;

    printf("\nNew array is:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void deleteElement() {
    int pos, i;
    printf("\nEnter the position to delete an element: ");
    scanf("%d", &pos);
    if (pos < 1 || pos > n) {
        printf("Invalid position!\n");
        return;
    }

    for (i = pos - 1; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;

    printf("\nNew array is:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void view() {
    int i;
    if (n == 0) {
        printf("\nArray is empty.\n");
        return;
    }

    printf("\nElements are:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

int main() {
    int opt = 0;
    while (1) {
        printf("\n1) CREATE\n");
        printf("2) INSERT\n");
        printf("3) DELETE\n");
        printf("4) VIEW\n");
        printf("5) QUIT\n\n");
        printf("Choose your option: ");
        scanf("%d", &opt);

        switch (opt) {
            case 1:
                create();
                break;
            case 2:
                insert();
                break;
            case 3:
                deleteElement();
                break;
            case 4:
                view();
                break;
            case 5:
                printf("\nExit program...\n");
                exit(0);
            default:
                printf("Invalid option! Try again.\n");
        }
    }

    return 0;
}

