#include <stdio.h>

struct dataSet {
    char sign;
};


int main() {
    printf("Type +, -, *, or /: ");
    struct dataSet data;
    char input;
    scanf_s(" %c", &input, 1);
    data.sign = input;
    if (data.sign == '+') {
        printf("You chose addition.\n");
    } else if (data.sign == '-') {
        printf("You chose subtraction.\n");
    } else if (data.sign == '*') {
        printf("You chose multiplication.\n");
    } else if (data.sign == '/') {
        printf("You chose division.\n");
    } else {
        printf("Invalid input.\n");
    }
    return 0;
}