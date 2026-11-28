/*
 * XREFs of FillConsoleOutputAttribute @ 0x180008FA0
 * Callers:
 *     <none>
 * Callees:
 *     FillConsoleOutput @ 0x180008FCC (FillConsoleOutput.c)
 */

BOOL __stdcall FillConsoleOutputAttribute(
        HANDLE hConsoleOutput,
        WORD wAttribute,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfAttrsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _WORD, _DWORD, _DWORD, _DWORD, __int64))FillConsoleOutput)(
           (_DWORD)hConsoleOutput,
           wAttribute,
           nLength,
           3,
           dwWriteCoord,
           (__int64)lpNumberOfAttrsWritten);
}
