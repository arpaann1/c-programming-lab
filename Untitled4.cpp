#include <stdio.h>
void areaRectangle();
int main() {
areaRectangle();
return 0;
}
void areaRectangle() {
int l, b;
printf("Enter length and breadth: ");
scanf("%d %d", &l, &b);
printf("Area = %d\n", l * b);
}
