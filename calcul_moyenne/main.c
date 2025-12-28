#include <stdio.h>
#include <stdlib.h>
int main() {
    int notes,nombres_notes,somme=0;
    float moyenne;
    printf("Combien de notes voulez-vous entrer ? ");
    scanf("%d", &nombres_notes);
    for (int i = 0; i < nombres_notes; i++)
    {
        printf("Entrez la note %d : ", i+1);
        scanf("%d", &notes);
        if (notes < 0 || notes > 20) {
            printf("Note invalide. Veuillez entrer une note entre 0 et 20.\n");
            i--;
            }
        else {
        somme = somme + notes;
        if (notes >= 10) {
            printf("vous etes au dessus de la moyenne.\n");
        } else {
            printf("Vous etes en dessous de la moyenne.\n");
        }
        }
    }

    moyenne = somme / nombres_notes;
    printf("La moyenne est : %.2f\n", moyenne);

    return 0;
}
