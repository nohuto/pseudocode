/*
 * XREFs of ?RegistryGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180215BDC
 * Callers:
 *     ?EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeData@@PEBG1PEAUtagVARIANT@@@Z @ 0x180214AF8 (-EnterprisePolicyManagerStore_GetProviderContextSidAreaPolicyValue@@YAJPEAUPolicyManagerScopeDat.c)
 *     ?GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z @ 0x1802161C4 (-GetCurrentDWORDValue@@YAJPEAUPolicyManagerScopeData@@PEBG1KPEAK@Z.c)
 * Callees:
 *     ?RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z @ 0x180215C60 (-RegistryGetDwordEx@@YAJPEAUHKEY__@@PEBGPEAK@Z.c)
 */

__int64 __fastcall RegistryGetDWORD(HKEY a1, const WCHAR *a2, const unsigned __int16 *a3, unsigned int *a4)
{
  signed int Dword; // ebx
  LSTATUS v7; // eax
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF

  Dword = -2147024809;
  if ( a1 )
  {
    hKey = 0LL;
    v7 = RegOpenKeyExW(a1, a2, 0, 0x20119u, &hKey);
    Dword = v7;
    if ( v7 > 0 )
      Dword = (unsigned __int16)v7 | 0x80070000;
    if ( Dword >= 0 )
    {
      Dword = RegistryGetDwordEx(hKey, a3, a4);
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)Dword;
}
