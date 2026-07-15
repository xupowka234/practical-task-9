#include <stdio.h>

int main() {
    long long x, y;
    long long distance, steps = 0, max_step = 1, current_dist = 0;

    if (scanf("%lld %lld", &x, &y) == 2) {
        distance = y - x;
        
        while (current_dist < distance) {
            steps++;
            current_dist += max_step;
            if (steps % 2 == 0) {
                max_step++;
            }
        }
        
        printf("%lld\n", steps);
    }

    return 0;
}
