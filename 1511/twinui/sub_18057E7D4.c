/*
 * XREFs of sub_18057E7D4 @ 0x18057E7D4
 * Callers:
 *     sub_18057E8F8 @ 0x18057E8F8 (sub_18057E8F8.c)
 * Callees:
 *     <none>
 */

__int64 sub_18057E7D4()
{
  DWORD cbData; // [rsp+40h] [rbp+8h] BYREF
  DWORD Type; // [rsp+48h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  if ( !RegOpenKeyExA(HKEY_CURRENT_USER, "Control Panel\\Display", 0, 1u, &hKey) )
  {
    cbData = 4;
    Type = 4;
    RegQueryValueExA(hKey, "EmulateOldQDC", 0LL, &Type, &Data, &cbData);
    RegCloseKey(hKey);
  }
  return *(unsigned int *)&Data;
}
