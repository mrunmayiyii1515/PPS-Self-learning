#include <stdio.h>

int main() {
    int age = 0;                       // initialized, with semicolon

    printf("Enter your age: ");
    if (scanf("%d", &age) != 1) {      // & added, return value checked
        printf("Invalid input. Please enter a number.\n");
        return 1;
    }

    printf("Your age is %d\n", age);
    return 0;
}
