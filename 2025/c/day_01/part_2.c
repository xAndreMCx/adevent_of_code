#include <stdio.h>
#include <stdlib.h>

#define MAX_LINE_LENGTH 16

int main(void) {
  char buffer[MAX_LINE_LENGTH];
  char direction;
  int rotation;
  int position = 50;
  int tot_revolutions = 0;
  int i = 0;

  while (fgets(buffer, MAX_LINE_LENGTH, stdin) != NULL) {
    if (sscanf(buffer, "%c%i", &direction, &rotation) == 2) {
      tot_revolutions = rotation / 100;
      i += tot_revolutions;
      switch (direction) {
      case 'L':
        if (position != 0 && (position - (rotation % 100)) <= 0) {
          i++;
        }
        position -= (rotation % 100);
        if (position < 0) {
          position += 100;
        }
        break;
      case 'R':
        position += (rotation % 100);
        if (position > 99) {
          i++;
          position -= 100;
        }
        break;
      }
    }

    printf("%c%i |\tposition: %i\trevolutions: %i\tcount: %i\n", direction, rotation, position, tot_revolutions, i);
  }

  printf("%i\n", i);
  return 0;
}
