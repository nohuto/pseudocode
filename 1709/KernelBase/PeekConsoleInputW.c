/*
 * XREFs of PeekConsoleInputW @ 0x18002D720
 * Callers:
 *     <none>
 * Callees:
 *     GetConsoleInput @ 0x18002D740 (GetConsoleInput.c)
 */

BOOL __stdcall PeekConsoleInputW(
        HANDLE hConsoleInput,
        PINPUT_RECORD lpBuffer,
        DWORD nLength,
        LPDWORD lpNumberOfEventsRead)
{
  return GetConsoleInput((_DWORD)hConsoleInput, (_DWORD)lpBuffer, nLength, (_DWORD)lpNumberOfEventsRead, 3, 1);
}
