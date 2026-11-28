/*
 * XREFs of PeekConsoleInputA @ 0x180085350
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x18000C800 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputA(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput(hConsoleInput, (__int64)lpBuffer, nLength, lpNumberOfEventsRead, 3, 0);
}
