#include <stdio.h>
/* Enum to tag which type is active */
typedef enum { INT_TYPE, FLOAT_TYPE, CHAR_TYPE } DataType;
/* Union holds only one value at a time */
typedef union {
 int i;
 float f;
 char c;
} Value;
/* Tagged union: struct combines both */
typedef struct {
 DataType type; /* tracks which member is active */
 Value val; /* the actual data */
} Variant;
void printVariant(Variant v) {
 switch (v.type) {
 case INT_TYPE: printf("int : %d\n", v.val.i); break;
 case FLOAT_TYPE: printf("float : %.2f\n", v.val.f); break;
 case CHAR_TYPE: printf("char : %c\n", v.val.c); break;
 }
}
int main() {
 Variant v1 = {INT_TYPE, {.i = 42}};
 Variant v2 = {FLOAT_TYPE, {.f = 3.14}};
 Variant v3 = {CHAR_TYPE, {.c = 'X'}};
 printVariant(v1);
 printVariant(v2);
 printVariant(v3);
 return 0;
}
