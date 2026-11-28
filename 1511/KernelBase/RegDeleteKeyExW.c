/*
 * XREFs of RegDeleteKeyExW @ 0x180054AD0
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x180054AF0 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
