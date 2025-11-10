#include "kadai3.h"
#include <iostream>


void convert(int year) {
    int reiwa = year - 2018;
    int heisei = year - 1989;
    int shouwa = year - 1926;
    if (year >= 2019) {
        printf("R%d\n",  reiwa);
        } else if (year >= 1989) {
            printf("H%d\n", heisei);
        } else if (year >= 1926) {
            printf("S%d。\n", shouwa);
        }
}

void convert(const char era[], int year){


        if (era[0] == 'R') {
                printf("%d\n",2018 + year);
            }
            else if (era[0] == 'H') {
                printf("%d\n",1988 + year);
            }
            else if (era[0] == 'S') {
                printf("%d\n", 1925 + year);
            }
            else {
                printf("令和平成昭和のみ\n");
            }
        }