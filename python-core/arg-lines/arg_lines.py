import sys


def main():
    for index, arg in enumerate(sys.argv[1::], start=1):
        print(f"{index}: {arg}")


if __name__ == "__main__":
    main()
