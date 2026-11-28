/*
 * XREFs of WriteConsoleOutputCharacterA @ 0x1800C50E0
 * Callers:
 *     <none>
 * Callees:
 *     WriteConsoleOutputString @ 0x1800C5138 (WriteConsoleOutputString.c)
 */

BOOL __stdcall WriteConsoleOutputCharacterA(
        HANDLE hConsoleOutput,
        LPCSTR lpCharacter,
        DWORD nLength,
        COORD dwWriteCoord,
        LPDWORD lpNumberOfCharsWritten)
{
  return ((__int64 (__fastcall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, __int64))WriteConsoleOutputString)(
           (_DWORD)hConsoleOutput,
           (_DWORD)lpCharacter,
           nLength,
           1,
           1,
           dwWriteCoord,
           (__int64)lpNumberOfCharsWritten);
}
