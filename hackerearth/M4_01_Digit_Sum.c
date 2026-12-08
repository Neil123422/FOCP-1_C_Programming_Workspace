/* HackerEarth - Digit Sum
 * Full stdin/stdout program. Reads the number as text so even very large
 * values work. VERIFY the input format on the problem page (single number assumed).
 */
#include <stdio.h>

int main(void) {
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    for (int i = 0; i < t; i++) {
        int n;
        scanf("%d", &n);

        int last = n % 10;
        int first = n;
        while (first >= 10) {
            first /= 10;
        }

        printf("%d\n", first + last);
    }

    return 0;
}
