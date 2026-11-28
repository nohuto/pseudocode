/*
 * XREFs of WriteConsoleInputW @ 0x1800C5050
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleInputInternal @ 0x1800C4FB4 (WriteConsoleInputInternal.c)
 */

BOOL __stdcall WriteConsoleInputW(
        HANDLE hConsoleInput,
        const INPUT_RECORD *lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsWritten)
{
  return WriteConsoleInputInternal((__int64)hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsWritten, 1);
}
