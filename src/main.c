#include <stdio.h>
#include "../include/sumstr.h"

void main() {
    char str1[] = "Samir";
    char str2[] = "Lox";
    int len1 = 0;
    for (; str1[len1] != '\0'; ++len1);
    int len2 = 0;
    for (; str2[len2] != '\0'; ++len2);
    char res[len1 + len2 + 1];
    printf("%s\n", sumstr(str1, str2, res));
}