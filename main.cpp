#include <stdio.h>
#include "kadai1.h"
#include "kadai2.h"
#include "kadai3.h"
#include "kadai4.h"

int main() {
    //課題1
    printf("%c\n", grade(100));

    //課題2
    printf("%.2f\n", bmi(1.72, 80));

    //課題3
    convert(2020);
    convert("S",10);
    //convert(???)

    //課題4
    drawTree(10);

    return 0;
}