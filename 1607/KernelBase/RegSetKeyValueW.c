/*
 * XREFs of RegSetKeyValueW @ 0x18006E200
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExW @ 0x180028900 (RegSetValueExW.c)
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 */

LSTATUS __stdcall RegSetKeyValueW(
        HKEY hKey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  LSTATUS v9; // ebx
  LSTATUS v10; // eax
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    v10 = RegCreateKeyExW(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeya, 0LL);
    hKey = hKeya;
    v9 = v10;
  }
  else
  {
    hKeya = hKey;
  }
  if ( !v9 )
  {
    v9 = RegSetValueExW(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
    if ( hKeya != v8 )
      RegCloseKey(hKeya);
  }
  return v9;
}
