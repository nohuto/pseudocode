/*
 * XREFs of RegOpenKeyExA @ 0x18001E890
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalA @ 0x18001E8C0 (RegOpenKeyExInternalA.c)
 */

LSTATUS __stdcall RegOpenKeyExA(HKEY hKey, LPCSTR lpSubKey, DWORD ulOptions, REGSAM samDesired, PHKEY phkResult)
{
  return RegOpenKeyExInternalA(hKey, lpSubKey, ulOptions, samDesired, phkResult, 0LL);
}
