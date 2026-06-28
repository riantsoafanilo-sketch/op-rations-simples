#include <stdio.h>
#include "/home/riantsoa/progammation_optimisee/biblio/calcul/operationsimple.h"

int question_calcul_simple()
{
	int choix; 
	choix=0;

	
	printf("--------------Machine à calculer simple----------------");
	printf("\n\nQuelle opération voulez vous faire ? [1/2/3/4] \n");
	printf("1.somme\n2.soustraction\n3.multimlication\n4.division\n");
	printf("\nNB : A chaque opération, on vous demandera 02 chiffres pour le calcul\n");

	scanf("%d", &choix);

	return choix;
}

float somme(float *x, float *y)
{
	return (*x)+(*y);
}

float sous(float *x, float *y)
{
	return (*x)-(*y);
}

float mult(float *x, float *y)
{
	return (*x)*(*y);
}

float div(float *x, float *y)
{
	return (*x)/(*y);
}

void operation(int *n)
{
	if (*n==1)
	{
		float i, y, som;
		float *a, float *b;

		a=&i;
		b=&b;
		som=0;
		
		printf("Vous avez séléctionné l'addition:\n_______________________________________\nEntrer deux chiffres:\n\n");
		printf("Premier chiffre : ");
		scanf("%f", a);
		printf("Second chiffre : ");
		scanf("%f", b);
		som=somme(a, b);
		printf("La somme est : %f\n");
	}
	else if (*n==2)
	{
		float i, y, dif;
		float *a, float *b;

		a=&i;
		b=&b;
		dif=0;
		
		printf("Vous avez séléctionné la soustraction:\n_______________________________________\nEntrer deux chiffres:\n\n");
		printf("Premier chiffre : ");
		scanf("%f", a);
		printf("Second chiffre : ");
		scanf("%f", b);
		dif=sous(a, b);
		printf("La réponse est : %f\n");
	}
	else if (*n==3)
	{
		float i, y, pro;
		float *a, float *b;

		a=&i;
		b=&b;
		pro=0;
		
		printf("Vous avez séléctionné la multiplication:\n_______________________________________\nEntrer deux chiffres:\n\n");
		printf("Premier chiffre : ");
		scanf("%f", a);
		printf("Second chiffre : ");
		scanf("%f", b);
		pro=mult(a, b);
		printf("Le produit est : %f\n");
	}
	else if (*n==4)
	{
		float i, y, quo;
		float *a, float *b;

		a=&i;
		b=&b;
		quo=0;
		
		printf("Vous avez séléctionné l'addition:\n_______________________________________\nEntrer deux chiffres:\n\n");
		printf("Premier chiffre : ");
		scanf("%f", a);
		printf("Second chiffre : ");
		scanf("%f", b);
		quo=div(a, b);
		printf("Le quotient est : %f\n");
	}
	else 
	{
		printf("Opération invalide!");
		return 1;
	}
}
