/*
 * XREFs of FillConsoleOutputCharacterW @ 0x1800AF3D0
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x180008FCC (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        WCHAR cCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return FillConsoleOutput(
           (__int64)hConsoleOutput,
           cCharacter,
           nLength,
           2,
           *(_DWORD *)&dwWriteCoord,
           lpNumberOfCharsWritten);
}
