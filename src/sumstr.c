#include "../include/sumstr.h"

char *sumstr(char *str1, char *str2, char *res) {
    int len1 = 0;
    for (; str1[len1] != '\0'; ++len1);
    int len2 = 0;
    for (; str2[len2] != '\0'; ++len2);

    for (int i = 0; i < len1; ++i){
        res[i] = str1[i];
    }
    for (int i = len1; i < len2 + len1; ++i){
        res[i] = str2[i - len1];
    }

    res[len1 + len2] = '\0';

    return res;
}