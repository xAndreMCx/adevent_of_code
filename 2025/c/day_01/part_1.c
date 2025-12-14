#include <stdio.h>
#include <stdlib.h>

#define MAX_LINE_LENGTH 32

int main(void) {
  char buffer[MAX_LINE_LENGTH];
  char direction;
  int rotation;
  int position = 50;
  int i = 0;

  while (fgets(buffer, MAX_LINE_LENGTH, stdin) != NULL) {
    if (sscanf(buffer, " %c%i", &direction, &rotation) == 2) {
      switch (direction) {
      case 'L':
        position -= rotation;
        if (position < 0) {
          position = 100 - abs(position % 100);
          if (position == 100) {
            position = 0;
          }
        }
        break;
      case 'R':
        position += rotation;
        if (position > 99) {
          position = abs(position % 100);
        }
        break;
      }
    }

    if (position == 0) {
      i++;
    }

    printf("position: %i\n", position);
  }

  printf("%i\n", i);
  return 0;
}
