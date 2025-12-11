#include "utilidades.h"
#include <stdlib.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <time.h>     // Necesario para clock_gettime
#include <io.h>       // A veces necesario en Windows para mkdir

double rand_double(void) {
    return (double)rand() / RAND_MAX;
}

double get_time(void) {
    struct timespec ts;
    // MinGW moderno suele soportar clock_gettime
    clock_gettime(CLOCK_REALTIME, &ts);
    return ts.tv_sec + ts.tv_nsec * 1e-9;
}

int crear_directorio(const char *path) {
    #if defined(_WIN32) || defined(__WIN32__)
        // Versión para Windows (solo acepta la ruta)
        return mkdir(path);
    #else
        // Versión para Linux/Mac (ruta + permisos)
        return mkdir(path, 0755);
    #endif
}