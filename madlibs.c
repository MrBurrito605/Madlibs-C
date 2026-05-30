#include <stdio.h>
#include <string.h>

    int main(){
    char a[30] = "";
    char b[30] = "";
    char c[30] = "";
    char d[30] = "";
    printf("Name an adjective: ");
    scanf("%s", a);
    printf("\nName a subject: ");
    scanf("%s", b);
    printf("\nName an adjective: ");
    scanf("%s", c);
    printf("\nName an object: ");
    scanf("%s", d);
    printf("\nThe quick %s %s jumps over the %s %s\n\n", a,b,c,d);
    return 0;
    }

