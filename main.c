
#include <stdio.h>
#include <string.h>

// Structure to store information about a Linux command
struct Command {
    char name[20];
    char description[200];
    char syntax[100];
    char example[150];
};

// Our command database
struct Command commands[] = {
    {
        "ls",
        "Lists files and directories.",
        "ls [options] [directory]",
        "ls -la"
    },
    {
        "cd",
        "Changes the current directory.",
        "cd [directory]",
        "cd Documents"
    },
    {
        "pwd",
        "Displays the current directory path.",
        "pwd",
        "pwd"
    },
    {
        "mkdir",
        "Creates a new directory.",
        "mkdir [directory_name]",
        "mkdir Projects"
    },
    {
        "rmdir",
        "Removes an empty directory.",
        "rmdir [directory_name]",
        "rmdir OldFolder"
    },
    {
        "touch",
        "Creates an empty file or updates its timestamp.",
        "touch [filename]",
        "touch notes.txt"
    },
    {
        "cp",
        "Copies files or directories.",
        "cp [source] [destination]",
        "cp notes.txt backup.txt"
    },
    {
        "mv",
        "Moves or renames files and directories.",
        "mv [source] [destination]",
        "mv old.txt new.txt"
    },
    {
        "rm",
        "Removes files or directories.",
        "rm [options] [file]",
        "rm notes.txt"
    },
    {
        "cat",
        "Displays file contents.",
        "cat [filename]",
        "cat notes.txt"
    }
};

// Calculate how many commands are in our database
int total_commands = sizeof(commands) / sizeof(commands[0]);

// Display information about one command
void show_command(struct Command cmd) {
    printf("\n----------------------------------------\n");
    printf("COMMAND     : %s\n", cmd.name);
    printf("DESCRIPTION : %s\n", cmd.description);
    printf("SYNTAX      : %s\n", cmd.syntax);
    printf("EXAMPLE     : %s\n", cmd.example);
    printf("----------------------------------------\n");
}

// Display the complete command handbook
void show_all_commands(void) {
    printf("\n");
    printf("========================================\n");
    printf("             TERMIHELP                  \n");
    printf("       Your Linux Command Guide         \n");
    printf("========================================\n");

    for (int i = 0; i < total_commands; i++) {
        show_command(commands[i]);
    }

    printf("\nTotal commands: %d\n", total_commands);
}

// Main program
int main(int argc, char *argv[]) {

    // No command argument: display everything
    if (argc == 1) {
        show_all_commands();
        return 0;
    }

    // Search for a particular command
    for (int i = 0; i < total_commands; i++) {

        if (strcmp(argv[1], commands[i].name) == 0) {
            show_command(commands[i]);
            return 0;
        }
    }

    printf("\nSorry! Command '%s' was not found.\n", argv[1]);
    printf("Try: termihelp\n");

    return 1;
}
