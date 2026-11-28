/*
 * XREFs of RegDeleteKeyValueW @ 0x18007ABB0
 * Callers:
 *     <none>
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegDeleteValueW @ 0x18007D7C0 (RegDeleteValueW.c)
 */

LSTATUS __stdcall RegDeleteKeyValueW(HKEY hKey, LPCWSTR lpSubKey, LPCWSTR lpValueName)
{
  LSTATUS v4; // ebx
  HKEY hKeya; // [rsp+58h] [rbp+20h] BYREF

  v4 = RegOpenKeyExInternalW(hKey, lpSubKey, 0, 2u, &hKeya, 0LL);
  if ( !v4 )
  {
    v4 = RegDeleteValueW(hKeya, lpValueName);
    RegCloseKey(hKeya);
  }
  return v4;
}
