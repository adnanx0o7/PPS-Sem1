#include <stdio.h>
#include <string.h>

int main() {
    char str[100];

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);


    str[strcspn(str, "\n")] = '\0';


    size_t length = strlen(str);

    printf("Length of the string: %zu\n", length);

    return 0;
}
