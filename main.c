#include <stdio.h>
#include <stdlib.h>

typedef enum{
    SEMI,
    OPEN_PARENTHESIS,
    CLOSED_PARENTHESES,
} TokenTypeSeparator;

typedef enum{
    EXIT,
} TokenTypeKeyword;

typedef enum{
    INT,
} TokenTypeLiteral;

int main(){
    printf("Testing");
    return 0;
}