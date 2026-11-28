/*
 * XREFs of FillConsoleOutputCharacterW @ 0x1800B0990
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x1800070DC (FillConsoleOutput.c)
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
