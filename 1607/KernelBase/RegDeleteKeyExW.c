/*
 * XREFs of RegDeleteKeyExW @ 0x180061C10
 * Callers:
 *     <none>
 * Callees:
 *     RegDeleteKeyExInternalW @ 0x180061C30 (RegDeleteKeyExInternalW.c)
 */

LSTATUS __stdcall RegDeleteKeyExW(HKEY hKey, LPCWSTR lpSubKey, REGSAM samDesired, DWORD Reserved)
{
  return RegDeleteKeyExInternalW(hKey, lpSubKey, samDesired, Reserved);
}
