# termihelp

**Learn your terminal. Understand your system.**

termihelp is a lightweight, offline-first Linux command-line handbook written in C.

It helps Linux users understand essential terminal commands through descriptions, syntax and practical examples.

## Features

- Browse essential Linux commands.
- Search for individual commands.
- View command descriptions and syntax.
- See practical usage examples.
- Lightweight and offline-first.

## Installation

### Requirements
- GCC
- Linux operating system

### Build from source

```bash
git clone https://github.com/prakharshankarjoshi/termihelp.git
cd termihelp
gcc -Wall -Wextra -std=c11 main.c -o termihelp
```

### Run

```bash
./termihelp
./termihelp ls
./termihelp mkdir
```

## Compatibility

Initial development and testing: Garuda Linux.

Other Linux distributions are intended targets and will need testing.

## Project Status

Early development — version 0.1.0.

## Contributing

Contributions, bug reports and suggestions are welcome!

## License

MIT License. See the [LICENSE](LICENSE) file.
