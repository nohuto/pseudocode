/*
 * XREFs of RegSetKeyValueW @ 0x18001EC10
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExW @ 0x18001F050 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18003BA20 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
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
  LSTATUS Key; // eax
  HKEY hKeya; // [rsp+78h] [rbp+10h]

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalW(hKey, lpSubKey, 0LL, 0LL);
    hKey = hKeya;
    v9 = Key;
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
