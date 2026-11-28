/*
 * XREFs of ?DetermineInstallType@CommonDatapoints@Microsoft@@CAKXZ @ 0x18007CDC0
 * Callers:
 *     ?UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ @ 0x18007C78C (-UpdateStaticCommonDatapointsInRegistry@CommonDatapoints@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?RegGetDWordValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007CE90 (-RegGetDWordValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18007CF48 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z @ 0x18007CFAC (-RegGetStringValue@CommonDatapoints@Microsoft@@CAKPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 Microsoft::CommonDatapoints::DetermineInstallType(void)
{
  unsigned int v0; // ebx
  const unsigned __int16 *v1; // rdx
  HKEY v2; // rcx
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  const unsigned __int16 *v5; // r8
  unsigned int v7; // ecx
  unsigned int v8; // [rsp+20h] [rbp-59h]
  unsigned int v9; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v10; // [rsp+38h] [rbp-41h] BYREF
  unsigned __int16 v11; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v12[36]; // [rsp+42h] [rbp-37h] BYREF
  __int16 v13; // [rsp+66h] [rbp-13h]
  __int16 v14; // [rsp+68h] [rbp-11h]
  __int16 v15; // [rsp+6Ah] [rbp-Fh]
  __int16 v16; // [rsp+6Ch] [rbp-Dh]

  v9 = 0;
  v0 = 0;
  v11 = 0;
  memset_0(v12, 0, 0x7EuLL);
  v10 = 0LL;
  if ( !Microsoft::CommonDatapoints::RegGetStringValue(v2, v1, L"ProductId", &v11, v8)
    && (int)StringCchLengthW(&v11, 0x40uLL, &v10) >= 0
    && v10 == 23 )
  {
    if ( v14 == 79 && v15 == 69 && v16 == 77 )
      return 1;
    if ( v13 == 66 )
      return 3;
    v0 = 2;
  }
  if ( !Microsoft::CommonDatapoints::RegGetDWordValue(v4, v3, v5, &v9) )
  {
    v7 = v0;
    if ( !v9 )
      return 3;
    return v7;
  }
  return v0;
}
