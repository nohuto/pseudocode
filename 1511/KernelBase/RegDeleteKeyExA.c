/*
 * XREFs of RegDeleteKeyExA @ 0x180077BE0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalA @ 0x180077C00 (RegDeleteKeyExInternalA.c)
 */

LSTATUS __stdcall RegDeleteKeyExA(HKEY hKey, LPCSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalA((_DWORD)hKey, (_DWORD)lpSubKey, samDesired, Reserved, 0LL);
}
