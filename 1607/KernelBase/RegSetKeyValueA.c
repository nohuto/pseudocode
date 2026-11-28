/*
 * XREFs of RegSetKeyValueA @ 0x1800B42C0
 * Callers:
 *     <none>
 * Callees:
 *     RegSetValueExA @ 0x180006A50 (RegSetValueExA.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     RegCreateKeyExA @ 0x18005F200 (RegCreateKeyExA.c)
 */

LSTATUS __stdcall RegSetKeyValueA(
        HKEY hKey,
        LPCSTR lpSubKey,
        LPCSTR lpValueName,
        DWORD dwType,
        LPCVOID lpData,
        DWORD cbData)
{
  LSTATUS v6; // ebx
  HKEY v9; // rdi
  LSTATUS v10; // eax
  HKEY hKeya; // [rsp+68h] [rbp+10h] BYREF

  v6 = 0;
  v9 = hKey;
  if ( lpSubKey && *lpSubKey )
  {
    v10 = RegCreateKeyExA(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, &hKeya, 0LL);
    hKey = hKeya;
    v6 = v10;
  }
  else
  {
    hKeya = hKey;
  }
  if ( !v6 )
  {
    v6 = RegSetValueExA(hKey, lpValueName, 0, dwType, (const BYTE *)lpData, cbData);
    if ( hKeya != v9 )
      RegCloseKey(hKeya);
  }
  return v6;
}
