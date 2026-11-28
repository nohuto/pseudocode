/*
 * XREFs of RegSetKeyValueW @ 0x1800422C0
 * Callers:
 *     <none>
 * Callees:
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     RegSetValueExW @ 0x180042390 (RegSetValueExW.c)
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
  HKEY hKeya; // [rsp+78h] [rbp+10h] BYREF

  v8 = hKey;
  v9 = 0;
  if ( lpSubKey && *lpSubKey )
  {
    Key = RegCreateKeyExInternalW(hKey, lpSubKey, 0, 0LL, 0, 2u, 0LL, (HANDLE *)&hKeya, 0LL, 0LL);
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
