/*
 * XREFs of RegDeleteKeyExW @ 0x18007CB60
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x18007D160 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
