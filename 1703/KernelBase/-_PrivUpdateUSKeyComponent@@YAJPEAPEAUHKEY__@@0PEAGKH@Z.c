/*
 * XREFs of ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x1800662F8
 * Callers:
 *     SHRegQueryUSValueW @ 0x18000E8C0 (SHRegQueryUSValueW.c)
 *     SHRegEnumUSKeyW @ 0x180067660 (SHRegEnumUSKeyW.c)
 *     SHRegWriteUSValueW @ 0x18006B180 (SHRegWriteUSValueW.c)
 *     SHRegEnumUSValueW @ 0x18006D900 (SHRegEnumUSValueW.c)
 *     SHRegQueryInfoUSKeyW @ 0x1800714D0 (SHRegQueryInfoUSKeyW.c)
 *     SHRegQueryUSValueA @ 0x180081180 (SHRegQueryUSValueA.c)
 *     ?_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z @ 0x180083B18 (-_PrivDeleteUSKeyOrValueW@@YAJPEAXPEBGW4SHREGDEL_FLAGS@@H@Z.c)
 *     SHRegEnumUSKeyA @ 0x1800C55D0 (SHRegEnumUSKeyA.c)
 *     SHRegEnumUSValueA @ 0x1800C5730 (SHRegEnumUSValueA.c)
 *     SHRegQueryInfoUSKeyA @ 0x1800C58C0 (SHRegQueryInfoUSKeyA.c)
 *     SHRegWriteUSValueA @ 0x1800C5AC0 (SHRegWriteUSValueA.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18003B240 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18003C780 (RegCloseKey.c)
 *     RegCreateKeyExInternalW @ 0x18003E620 (RegCreateKeyExInternalW.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

__int64 __fastcall _PrivUpdateUSKeyComponent(HKEY *a1, HKEY *a2, unsigned __int16 *a3, ACCESS_MASK a4, int a5)
{
  unsigned int v8; // ebx
  HKEY v10; // rcx
  unsigned int Key; // eax
  __int64 v12; // [rsp+50h] [rbp-38h] BYREF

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
        Key = RegCreateKeyExInternalW(v10, a3, 0, &pszBase, 0, a4, 0LL, (HANDLE *)&v12, 0LL, 0LL);
      else
        Key = RegOpenKeyExInternalW(v10, a3, 0, a4, &v12, 0LL);
      v8 = Key;
      if ( !Key )
      {
        *a1 = (HKEY)v12;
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
