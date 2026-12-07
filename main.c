#include <stdio.h>
#include <stdlib.h>

void starting();

void addition(long long x, long long y) {
  printf("The Addition of two digits is : %lld\n", x + y);
}


void subtraction(long long x, long long y) {
  printf("The substraction of two digits is : %lld\n", x - y);
}


void multiply(long long x, long long y) {
  printf("The multiplication of two digits is : %lld\n", x * y);
}


void division(long long x, long long y) {
  if (y == 0) {
    printf("Error, Division by zero not possible!\n");
    return;
  }
  printf("The division of two digits is : %f\n", (double)x / y);
}

void initialposition() {
  int validd;
  char ask;
  do {
    validd = 1;
    printf("Do you wish to return to the starting menu? (Y/N)\n");
    scanf(" %c", &ask);
    if (ask == 'y') {
      ask = 'Y';
    }
    if (ask == 'n') {
      ask = 'N';
    }

    if (ask != 'Y' && ask != 'N') {
      printf("Please choose from Y or N\n");
      validd = 0;
    }while (getchar() != '\n');

  } while (validd == 0);

  switch (ask) {
  case 'Y':
    starting();
    break;
  case 'N':
    exit(0);
    break;
  }
}

void basicmath() {
  long long a, b;
  int valid;
  char op;

  do {
    valid = 1;
    printf("Enter A Digit:  \n");

    if (scanf("%lld", &a) != 1) {
      printf("Invalid Digit, Try again!\n");
      valid = 0;
    }
    while (getchar() != '\n');

  } while (valid == 0);

  do {
    valid = 1;
    printf("Enter The Second Digit:  \n");

    if (scanf("%lld", &b) != 1) {
      printf("Invalid Digit, Try again!\n");
      valid = 0;
    }
    while (getchar() != '\n');


  } while (valid == 0);

  do {
    valid = 1;
    printf("Enter an operator, (+,-,*,/)\n");
    scanf(" %c", &op);
    if (op != '+' && op != '-' && op != '*' && op != '/') {
      printf("Invalid Operator, Try again\n");
      valid = 0;
    }
    while (getchar() != '\n');

  } while (valid == 0);

  switch (op) {
  case '+':
    addition(a, b);
    initialposition();
    break;

  case '-':
    subtraction(a, b);
    initialposition();
    break;
  case '*':
    multiply(a, b);
    initialposition();
    break;

  case '/':
    division(a, b);
    initialposition();
    break;

  default:
    printf("Something went wrong!\n");
    break;
  }

}
double valueconversion() {
  int v3;
  double x;
  do {
    printf("Enter Your Value\n");
    v3 = 1;
    if (scanf("%lf", &x) != 1) {
      printf("Invalid Input!");
      v3 = 0;
    }while (getchar() != '\n');

  } while (v3 == 0);
  return x;
}

void unitconversion() {
  int choice;
  double temp, Celsius, Fahrenheit, kelvin, Centimeter, Meter, Kilometer, Kilogram, Gram, Pound, Feet, Inches;
  int v2;

  do {
    printf("What do you want to do?\n 1.Celsius Conversion\n 2.kelvin Conversion\n 3.Fahrenheit Conversion\n");
    printf("4.Centimeter Conversion\n 5.Meter Conversion\n 6.Kilometer Conversion\n 7.Feet Conversion\n 8.Inch Conversion\n");
    printf("9.Gram Conversion\n 10.Kilogram Conversion\n 11.Pound Conversion\n Choose from (1-11) for the choice!\n");
    v2 = 1;
    if (scanf("%d", &choice) != 1 || choice < 1 || choice > 11) {
      printf("Invalid Input!, Try Again!\n");
      v2 = 0;
    }while (getchar() != '\n');

  } while (v2 == 0);
  switch (choice) {
  case 1:
    temp = valueconversion();
    Fahrenheit = (temp * 9.0 / 5.0) + 32.0;
    kelvin = temp + 273.15;
    printf("%.2lf C = %.2lf F | %.2lf k\n", temp, Fahrenheit, kelvin);
    initialposition();
    break;

  case 2:
    temp = valueconversion();
    Celsius = temp - 273.15;
    Fahrenheit = (Celsius * 9.0 / 5.0) + 32.0;
    printf("%.2lf k = %.2lf C | %.2lf F\n", temp, Celsius, Fahrenheit);
    initialposition();
    break;

  case 3:
    temp = valueconversion();
    Celsius = (temp - 32.0) * 5.0 / 9.0;
    kelvin = Celsius + 273.15;
    printf("%.2lf F = %.2lf C | %.2lf K\n", temp, Celsius, kelvin);
    initialposition();
    break;

  case 4:
    temp = valueconversion();
    Meter = temp / 100;
    Kilometer = temp / 100000;
    Inches = temp / 2.54;
    Feet = temp / 30.48;
    printf("%.2lf cm = %.2lf m | %.6lf km | %.2lf inch | %.2lf ft\n", temp, Meter, Kilometer, Inches, Feet);
    initialposition();
    break;

  case 5:
    temp = valueconversion();
    Centimeter = temp * 100;
    Kilometer = temp / 1000;
    Inches = temp * 39.3701;
    Feet = temp * 3.28084;
    printf("%.2lf m = %.2lf cm | %.5lf km | %.2lf inch | %.2lf ft\n", temp, Centimeter, Kilometer, Inches, Feet);
    initialposition();
    break;

  case 6:
    temp = valueconversion();
    Centimeter = temp * 100000;
    Meter = temp * 1000;
    Inches = temp * 39370.1;
    Feet = temp * 3280.84;
    printf("%.2lf km = %.2lf cm | %.2lf m | %.2lf inch | %.2lf ft\n", temp, Centimeter, Meter, Inches, Feet);
    initialposition();
    break;

  case 8:
    temp = valueconversion();
    Centimeter = temp * 2.54;
    Meter = temp * 0.0254;
    Kilometer = temp / 39370.1;
    Feet = temp / 12;
    printf("%.2lf inch = %.2lf cm | %.2lf m | %.7lf km | %.2lf ft\n", temp, Centimeter, Meter, Kilometer, Feet);
    initialposition();
    break;

  case 7:
    temp = valueconversion();
    Centimeter = temp * 30.48;
    Meter = temp * 0.3048;
    Kilometer = temp / 3280.84;
    Inches = temp * 12;
    printf("%.2lf ft = %.2lf cm | %.2lf m | %.5lf km | %.2lf inch\n", temp, Centimeter, Meter, Kilometer, Inches);
    initialposition();
    break;

  case 9:
    temp = valueconversion();
    Kilogram = temp / 1000;
    Pound = temp / 453.592;
    printf("%.2lf g = %.5lf kg | %.5lf lbs\n", temp, Kilogram, Pound);
    initialposition();
    break;

  case 10:
    temp = valueconversion();
    Gram = temp * 1000;
    Pound = temp * 2.20462;
    printf("%.2lf kg = %.2lf g | %.2lf lbs\n", temp, Gram, Pound);
    initialposition();
    break;

  case 11:
    temp = valueconversion();
    Gram = temp * 453.592;
    Kilogram = temp / 2.20462;
    printf("%.2lf lbs = %.2lf g | %.3lf kg\n", temp, Gram, Kilogram);
    initialposition();
    break;

  default:
    printf("Coming Soon!\n");
    break;
  }
}

void starting() {
  int operation;

  do {
    printf("What do you want to do?\n 1.Basic Calculator\n 2.Unit Conversion\n 3.Guessing game\n 4.Exit\n Enter from (1,2,3,4) for the choice!\n");
    scanf("%d", &operation);
    while (getchar() != '\n');

    switch (operation) {

    case 1:
      basicmath();
      break;

    case 2:
      unitconversion();
      break;

    case 3:
      printf("Coming Soon!\n");
      initialposition();
      break;

    case 4:
      printf("Exiting...\n");
      break;


    default:
      printf("Invalid Input!\n");
      break;
    }
  } while (operation != 4);

}

int main() {
  starting();

  return 0;
}
