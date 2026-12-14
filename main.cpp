// ******************************************************************************************
// * Durchschnitt wetter
// *
// * Autor: Finn Schubert
// * Datei: main.cpp
// * Datum: 11.11.2026
// *
// * Erstellen sie ein Programm, welches die Temperaturen einer Woche speichert und die
// * Durchschnittstemperatur, die minimale und die maximale Temperatur berechnet.
// * Die einzelnen Werte sollen über die Tastatur eingelesen und in einem entsprechend
// * dimensioniertem Feld gespeichert werden.
// * Das Programm soll mehrfach zu durchlaufen sein.
// *******************************************************************************************

#include "fhswf_service.h"

int main() 
{
	// Deklaration der Variablen
	double temperatur[7], durchschnitt = 0, min = 0, max = 0;
	char wiederholen= 'j';

	// Hauptschleife
	while (wiederholen == 'j' || wiederholen == 'J')
	{
		// Eingabe der Temperaturen
	    for (int i = 0; i < 7; i++) 
		{
			printf("Geben Sie die Temperatur fuer Tag %d ein: ", i + 1);
			scanf("%lf", &temperatur[i]);
			tastaturpuffer_leeren();
		}

		// Ausgabe der Temperaturen
		for (int i = 0; i < 7; i++) 
		{
			printf("Tag %d: %.2f Grad Celsius\n", i + 1, temperatur[i]);
		}

		// Berechnung der Durchschnittstemperatur
		for (int i = 0; i < 7; i++) 
		{
			durchschnitt += temperatur[i];
		}
		durchschnitt /= 7;

		// Berechnung der minimalen temperatur
		min = temperatur[0];
		for (int i = 1; i < 7; i++) 
		{
			if (temperatur[i] < min)
			{
				min = temperatur[i];
			}
		}

		// Berechnung der maximalen temperatur
		max = temperatur[0];
		for (int i = 1; i < 7; i++)
		{
			if (temperatur[i] > max)
			{
				max = temperatur[i];
			}
		}

		// Ausgabe der Ergebnisse
		printf("Durchschnittstemperatur: %.2f \n", durchschnitt);
		printf("Minimale Temperatur: %.2f \n", min);
		printf("Maximale Temperatur: %.2f \n", max);
		
		// Abfrage, ob das Programm erneut ausgeführt werden soll
		printf("Wollen sie eine weitere Woche eingeben? (j/n): ");
		scanf("%c", &wiederholen);
		getchar();
	}
	return 1;
}