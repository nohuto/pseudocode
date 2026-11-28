/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x18006323C
 * Callers:
 *     SHRegQueryUSValueW @ 0x180056880 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x180064270 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x1800691B0 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x18006C610 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x18006EEB0 (SHRegQueryInfoUSKeyW.c)
 *     SHRegQueryUSValueA @ 0x1800753A0 (SHRegQueryUSValueA.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x1800A082C (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800B2C70 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800B2DF0 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800B2FB0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800B31E0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegCreateKeyExW @ 0x180029E80 (RegCreateKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, REGSAM samDesired, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  HKEY phkResult; // [rsp+50h] [rbp-38h] BYREF

  if ( *a1 )
  {
    return 0;
  }
  else
  {
    v10 = *a2;
    if ( *a2 )
    {
      if ( a5 )
        v11 = RegCreateKeyExW(v10, a3, 0, (LPWSTR)&Class, 0, samDesired, 0LL, &phkResult, 0LL);
      else
        v11 = RegOpenKeyExInternalW(v10, a3, 0, samDesired, &phkResult);
      v8 = v11;
      if ( !v11 )
      {
        *a1 = phkResult;
        if ( (unsigned __int64)*a2 + 0x7FFFFFFF > 1 )
          RegCloseKey(*a2);
        *a2 = 0LL;
        *a3 = 0;
      }
    }
    else
    {
      return 87;
    }
  }
  return v8;
}
