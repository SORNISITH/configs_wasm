CC = emcc
CFLAGS = "-Iraylib-6.0_webassembly/include"
LIBS   = "-L./raylib-6.0_webassembly/lib"
SLIB   = "-l:libraylib.web.a"
OUTPUT = "../disk/game.html"
MYHTML_DEV = "/home/nzvoid/nz_work_space/raylib6.0/src/shell.html"
MYHTML = "shell.html"
all: main

main: main.c 
	$(CC) -Wall -o $(OUTPUT)   main.c -Os $(CFLAGS) $(LIBS) $(SLIB) -s USE_GLFW=3 --shell-file $(MYHTML) -DPLATFORM_WEB

clean:
	rm -f main
