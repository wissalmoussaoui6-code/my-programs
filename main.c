#include <stdio.h>
#include <stdlib.h>

// Algorithme d’Euclide étendu : calcule pgcd(a,b) et x,y tels que a*x + b*y = pgcd(a,b)
int euclide_etendu(int a, int b, int *x, int *y) {
    if (b == 0) {
        *x = 1;
        *y = 0;
        return a;
    } else {
        int x1, y1;
        int d = euclide_etendu(b, a % b, &x1, &y1);
        *x = y1;
        *y = x1 - (a / b) * y1;
        return d;
    }
}

int main() {
    int a, b, c;
    printf("Résolution de l'équation diophantienne linéaire a·x + b·y = c\n");
    printf("Entrez a : ");
    scanf("%d", &a);
    printf("Entrez b : ");
    scanf("%d", &b);
    printf("Entrez c : ");
    scanf("%d", &c);

    int x0, y0;
    int d = euclide_etendu(abs(a), abs(b), &x0, &y0);

    printf("\nPGCD(%d, %d) = %d\n", a, b, d);

    // Vérifie si l'équation a une solution entière
    if (c % d != 0) {
        printf("Il n'existe PAS de solution entière pour cette équation.\n");
        return 0;
    }
}
