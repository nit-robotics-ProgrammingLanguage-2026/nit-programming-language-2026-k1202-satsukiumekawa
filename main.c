int fill(int x, int y)
{
    if (x < 0 || x >= 12 || y < 0 || y >= 12) {
        return 0;
    }

    if (input[y][x] != 1) {
        return 0;
    }

    if (output[y][x] == 1) {
        return 0;
    }

    output[y][x] = 1;

    return 1
        + fill(x, y - 1)
        + fill(x, y + 1)
        + fill(x - 1, y)
        + fill(x + 1, y);
}
