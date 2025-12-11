CC = gcc
CFLAGS = -O3 -Wall -Wextra -std=c11 -march=native -fopenmp
LDFLAGS = -lm -fopenmp

TARGET = bin/sir_omp
SOURCES = src/main.c src/simulacion_omp.c src/utilidades.c
OBJECTS = $(SOURCES:.c=.o)

all: $(TARGET)

$(TARGET): $(OBJECTS)
	mkdir -p bin
	$(CC) $(CFLAGS) -o $(TARGET) $(OBJECTS) $(LDFLAGS)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

run: $(TARGET)
	./$(TARGET)

clean:
	rm -f $(OBJECTS) $(TARGET)

.PHONY: all run clean
