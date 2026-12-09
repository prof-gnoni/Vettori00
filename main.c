#include <stdio.h>

const int DIM = 3;

int main(void) {

    int miovett[DIM];
    int i, n, min, max;
    float somma, media;

    // RISCHIESTA DFELLA DIMENSIONE TEMPORANEA CHE INTENDO USARE
    do {
        printf("Quanti elementi del vettore vuoi effettivamente utilizzare (min 1, max %d)? ", DIM);
        scanf("%d", &n);
        if (n <= 0 || n > DIM)
            printf("Errore. Inserire un valore compreso tra il min e il max\n");
    } while ( n <= 0 || n > DIM );

    // CARICAMENTO DEI VALORI
    for ( i = 0; i < n; i++ ) {
        printf("Inserisci il %d valore del vettore: ", i+1);
        scanf("%d", &miovett[i]);
    }

    // STAMPO IL VETTORE (VARIABILE PER VARIABILE)
    printf("Il vettore che hai caricato e':\n");
    for ( i = 0; i < n; i++ ) {
        printf("%d ", miovett[i]);
        // for (int j = 0; j < 2000000000; j++ ){}
    }
    printf("\n");

    //RICERCA DEL MINIMO E DL MAX (POSSO FARLO IN UN UNICO CICLO)
    min = miovett[0];
    max = miovett[0];
    for (i = 0; i < n; i++) {
        if (miovett[i] < min)
            min = miovett[i];
        if (miovett[i] > max)
            max = miovett[i];
    }
    // STAMPO IL VALORE MINIMO E IL VALORE MASSIMO
    printf("Il valore minimo e' %d e il valore massimo e' %d.\n", min, max);

    // VALORE MEDIO
    printf("Calcoliamo il valore medio degli elementi...\n");
    somma = 0;
    for (i = 0; i < n; i++) {
        somma += miovett[i];
    }
    media = somma / n;
    // STAMPO IL VALOE MEDIO APPENA CALCOLATO
    printf("Media = %.2f\n", media);

    return 0;
}
