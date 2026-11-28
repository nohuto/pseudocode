/*
 * XREFs of sub_180139FBC @ 0x180139FBC
 * Callers:
 *     sub_180139EE4 @ 0x180139EE4 (sub_180139EE4.c)
 *     sub_180139F24 @ 0x180139F24 (sub_180139F24.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180139FBC(LPCWSTR lpSubKey)
{
  char v2; // bl
  HKEY hKey; // [rsp+48h] [rbp+10h] BYREF
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  if ( (int)SHCreateSessionKey(131097LL, &hKey) >= 0 )
  {
    if ( !RegOpenKeyExW(hKey, lpSubKey, 0, 0x20019u, &phkResult) )
    {
      v2 = 1;
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return v2;
}
