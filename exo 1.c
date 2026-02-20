#include <stdio.h>
int main()
{
   int NOMBRE1,NOMBRE2,SOMME,DIFF,PRODUIT,RESTE;
   float QUOTIENT;
    printf ("SAISIR UN ENTIER:");
    scanf ("%d",&NOMBRE1);
    printf ("SAISIR UN ENTIER:");
    scanf ("%d",&NOMBRE2);
    SOMME=NOMBRE1+NOMBRE2;
    DIFF=NOMBRE1-NOMBRE2;
    PRODUIT=NOMBRE1*NOMBRE2;
    QUOTIENT=NOMBRE1/NOMBRE2;
    RESTE=NOMBRE1%NOMBRE2;
    printf ("LA SOMME EST:%d\n",SOMME);
    printf ("LA DIFFERENCE EST:%d\n",DIFF);
    printf ("LE PRODUIT EST:%d\n",PRODUIT);
    printf ("LE QUOTIENT EST:%2fn\n",QUOTIENT);
    printf ("LE RESTE DE LA DIVISION EST:%d",RESTE);
    somme=somme+reste;
return 0;

}
