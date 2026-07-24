#include <stdio.h>

int main() {
    printf("=== SYSINFO ===\n");
    
    FILE *cpu = fopen("/proc/cpuinfo", "r");
    char line[256];
    while (fgets(line, sizeof(line), cpu)) {
        if (strstr(line, "Hardware") || strstr(line, "model name")) {
            printf("%s", line);
            break;
        }
    }
    fclose(cpu);
    
    FILE *mem = fopen("/proc/meminfo", "r");
    fgets(line, sizeof(line), mem);
    printf("%s", line);
    fclose(mem);
    
    return 0;
}
