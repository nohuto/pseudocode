/*
 * XREFs of sub_180051B90 @ 0x180051B90
 * Callers:
 *     sub_180051A78 @ 0x180051A78 (sub_180051A78.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     sub_180126CCC @ 0x180126CCC (sub_180126CCC.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

HKEY sub_180051B90()
{
  HKEY v0; // rbx
  HKEY *phkResult; // rax
  HKEY v2; // rcx
  HKEY hKey[2]; // [rsp+30h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = 0LL;
  if ( (int)sub_18005C208((wchar_t *)SubKey) >= 0 )
  {
    hKey[0] = 0LL;
    phkResult = (HKEY *)sub_180126CCC(hKey);
    if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, phkResult) )
    {
      v2 = hKey[0];
    }
    else
    {
      v0 = hKey[0];
      v2 = 0LL;
      hKey[0] = 0LL;
    }
    if ( v2 )
      RegCloseKey(v2);
  }
  return v0;
}
