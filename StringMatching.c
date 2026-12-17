
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_LEN 1000005

void removeNewline(char str[])
{
    str[strcspn(str, "\r\n")] = '\0';
}

int isValidDNA(char str[])
{
    return str[strspn(str, "ACGT")] == '\0';
}

void makeLPS(char pattern[], int m, int lps[])
{
    int len = 0;
    lps[0] = 0;

    for (int i = 1; i < m; i++)
    {
        while (len > 0 && pattern[i] != pattern[len])
        {
            len = lps[len - 1];
        }

        if (pattern[i] == pattern[len])
        {
            len++;
        }

        lps[i] = len;
    }
}

void search(char text[], char pattern[], int circular)
{
    int n = strlen(text);
    int m = strlen(pattern);

    int *lps = malloc(m * sizeof(int));

    if (lps == NULL)
    {
        printf("Memory allocation failed\n");
        return;
    }

    makeLPS(pattern, m, lps);

    int total = circular ? n + m - 1 : n;
    int j = 0;
    int found = 0;

    for (int i = 0; i < total; i++)
    {
        char ch = text[i % n];

        while (j > 0 && ch != pattern[j])
        {
            j = lps[j - 1];
        }

        if (ch == pattern[j])
        {
            j++;
        }

        if (j == m)
        {
            printf("%d ", i - m + 1);
            found = 1;

            j = lps[j - 1];
        }
    }

    if (found == 0)
    {
        printf("Not Found");
    }

    free(lps);
}

int main()
{
    static char sequence[MAX_LEN];
    static char pattern[MAX_LEN];

    FILE *file = fopen("input.txt", "r");

    if (file == NULL)
    {
        printf("Error: Could not open input.txt\n");
        return 1;
    }

    if (fgets(sequence, sizeof(sequence), file) == NULL ||
        fgets(pattern, sizeof(pattern), file) == NULL)
    {
        printf("Error: Invalid input file\n");
        fclose(file);
        return 1;
    }

    fclose(file);

    removeNewline(sequence);
    removeNewline(pattern);

    int n = strlen(sequence);
    int m = strlen(pattern);

    if (n == 0 || m == 0 || m > n)
    {
        printf("Error: Invalid sequence or pattern length\n");
        return 1;
    }

    if (!isValidDNA(sequence))
    {
        printf("Error: Invalid DNA sequence\n");
        return 1;
    }

    if (!isValidDNA(pattern))
    {
        printf("Error: Invalid DNA pattern\n");
        return 1;
    }

    printf("Linear Matching: ");
    search(sequence, pattern, 0);
    printf("\n");

    printf("Circular Matching: ");
    search(sequence, pattern, 1);
    printf("\n");

    return 0;
}
