#include <stdio.h>

int main() {
    int age;

    printf("Enter your age: ");

    // Check whether the input is a valid integer
    if (scanf("%d", &age) != 1) {
        printf("Error: Please enter a valid number.\n");
        return 1;
    }

    // Check whether the age is valid
    if (age < 0 || age > 150) {
        printf("Error: Please enter a valid age (0-150).\n");
        return 1;
    }

    printf("Your age is %d\n", age);

    return 0;
}
