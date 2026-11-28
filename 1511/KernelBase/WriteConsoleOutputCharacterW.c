/*
 * XREFs of WriteConsoleOutputCharacterW @ 0x1800B0D60
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800B0D90 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterW(
        HANDLE hConsoleOutput,
        LPCWSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))WriteConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           2,
           2,
           dwWriteCoord,
           (__int64)lpNumberOfCharsWritten);
}
