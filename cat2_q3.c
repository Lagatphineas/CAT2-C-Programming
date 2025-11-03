/*
Name:Phineas Kiprotich
Reg No. :PA106/G/29213/25
Date: 03/11/2025
*/
#include <stdio.h>
#include <stdlib.h>

void writeInputFile() {
    FILE *fp;
    int i, num;

    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening input.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d\n", num);
    }

    fclose(fp);
}

void processFile() {
    FILE *in, *out;
    int num, sum = 0, count = 0;
    float average;

    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error opening input.txt for reading.\n");
        exit(1);
    }

    while (fscanf(in, "%d", &num) != EOF) {
        sum += num;
        count++;
    }
    fclose(in);

    average = (float)sum / count;

    out = fopen("output.txt", "w");
    if (out == NULL) {
        printf("Error opening output.txt for writing.\n");
        exit(1);
    }

    fprintf(out, "Sum = %d\nAverage = %.2f\n", sum, average);
    fclose(out);
}

void displayFiles() {
    FILE *in, *out;
    char ch;

    printf("\nContents of input.txt:\n");
    in = fopen("input.txt", "r");
    if (in == NULL) {
        printf("Error opening input.txt.\n");
        exit(1);
    }
    while ((ch = fgetc(in)) != EOF)
        putchar(ch);
    fclose(in);

    printf("\nContents of output.txt:\n");
    out = fopen("output.txt", "r");
    if (out == NULL) {
        printf("Error opening output.txt.\n");
        exit(1);
    }
    while ((ch = fgetc(out)) != EOF)
        putchar(ch);
    fclose(out);
}

int main() {
    writeInputFile();
    processFile();
    displayFiles();
    return 0;
}