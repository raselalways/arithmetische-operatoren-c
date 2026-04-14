#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Hello world!\n");

    // arithmetische operatoren
    // +, -, * , / , %

    int zahl1;
    int zahl2;

    // Ganzzahl als eingabe

    printf ("geben sie erste Ganzzahl ein:");
    scanf("%d", &zahl1);
    printf("geben sie zweite Ganzzahl ein:");
    scanf("%d", &zahl2);

    // 5 + 3 = 8
    int summe = zahl1+zahl2;
    printf("%d + %d = %d\n", zahl1, zahl2, summe);

    // 5 - 3 = 2
    printf("%d - %d = %d\n", zahl1, zahl2, (zahl1-zahl2));

   // 5* 3 = 15
    printf("%d * %d = %d\n", zahl1, zahl2, (zahl1*zahl2));

    // 5 / 3 = 2
    printf("%d / %d = %d\n", zahl1, zahl2, (zahl1/zahl2));
    // 5 % 2 = 1
    printf("%d %% %d = %d\n", zahl1, zahl2, (zahl1%zahl2));

    //Vergleich Operatoren >, <, >=, !=, ==

    //0 = false, 1 = wahr

    printf("%d ist grosser als %d : %d", zahl1, zahl2, (zahl1>zahl2));
    printf("\n%d ist kleiner als %d : %d", zahl1, zahl2, (zahl1<zahl2));
    printf("\n%d ist grosser gleich %d : %d", zahl1, zahl2, (zahl1>=zahl2));

    //Logische Operatoren &&, || , !

    int ergebnis = (zahl1>=zahl2) && (zahl1!=zahl2); //&& = und
    printf("\n%d grosser gleich %d und %d!=%d", zahl1, zahl2, zahl1, zahl2, ergebnis);

    //kontrolstrukturen
    // if, if-else, if-elseif, switch-case

    printf("Geben Sie ein Tag ein:");
    int Tag;
    scanf("%d", &Tag);
    if(Tag==1){
        printf("\Montag");

    }else if (Tag ==2){
        printf("\n Dienstag");

    }else if (Tag==3){
        printf("\Mittwoch");
    }else {
        printf("\nFalsche eingabe!!!");
    }

    //switch case


    switch (Tag){
    case 1:
        printf("\nMontag");
        break;
    case 2:
        printf("\ndienstag");
        break;
    case 3;
        printf("\nMittwoch");
        break;
    default:
        printf("\nFalsche eingabe");
    }


    return 0;
}
