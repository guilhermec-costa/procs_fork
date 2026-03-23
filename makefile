as:
	gcc -S -O0  main.c -o main.s

compile:
	@mkdir -p output
	gcc main.c -o output/main.o

run: compile
	./output/main.o