#include <stdio.h>

int main() {

  //initalizing weight variable
  int weight;

  printf("Please insert your weightin kg:\n"); //asking weight
  scanf("%d", &weight); //getting weight
  printf("Your wight is: %d\n kg.", weight);

  //initialising planet variable
  int planet;

  //asking where he fights
  printf("Where do you fight?\n"); 
  printf("Press the corrosponding number for the planet:\n");
  printf("1 Mercury, 2 Venus, 3 Mars, 4 Jupiter, 5 Saturn, 6 Uranus, 7 Neptune\n");
  scanf("%i", &planet); //getting fight location
  
  //initializing the planet weight variable
  double planetWeight;

  //calculation planetweight based on user input
  if (planet == 1) {
    planetWeight = weight * 0.38;
  } else if (planet == 2) {
    planetWeight = weight * 0.91;
  } else if (planet == 3) {
    planetWeight = weight * 0.38;
  } else if (planet == 4) {
    planetWeight = weight * 2.34;
  } else if (planet == 5) {
    planetWeight = weight * 1.06;
  } else if (planet == 6) {
    planetWeight = weight * 0.92;
  } else if (planet == 7) {
    planetWeight = weight * 1.19;
  } else {
    printf("You did not choose a valid planet.\n");
  }
  
  //printing targetweight
  printf("Your targetweight is %.2f kg.\n", planetWeight);
}