/*
 * XREFs of ?_ReadClassesOfCategory@@YAJAEBU_GUID@@PEAPEAU_DSA@@PEBG@Z @ 0x18000BCF8
 * Callers:
 *     SHReadImplementingClassesOfCategory @ 0x18000BC78 (SHReadImplementingClassesOfCategory.c)
 *     SHReadRequiringClassesOfCategory @ 0x1802C28AC (SHReadRequiringClassesOfCategory.c)
 * Callees:
 *     ?_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z @ 0x18000BE54 (-_DSAFromComCatCache@@YAJPEBEKPEAPEAU_DSA@@@Z.c)
 *     ?_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z @ 0x18000C090 (-_MakeComCatCacheKey@@YAJAEBU_GUID@@PEAGK@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _ReadClassesOfCategory(const struct _GUID *a1, struct _DSA **a2, const unsigned __int16 *a3)
{
  signed int ComCatCacheKey; // ebx
  LSTATUS v6; // eax
  LSTATUS v7; // eax
  unsigned __int64 v8; // rdx
  BYTE *v9; // rdi
  LSTATUS v10; // eax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  DWORD Type[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[264]; // [rsp+50h] [rbp-B0h] BYREF

  ComCatCacheKey = _MakeComCatCacheKey(a1, SubKey, (unsigned int)a3);
  if ( ComCatCacheKey >= 0 )
  {
    hKey = 0LL;
    v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &hKey);
    ComCatCacheKey = v6;
    if ( v6 > 0 )
      ComCatCacheKey = (unsigned __int16)v6 | 0x80070000;
    if ( ComCatCacheKey >= 0 )
    {
      cbData = 0;
      v7 = RegQueryValueExW(hKey, a3, 0LL, Type, 0LL, &cbData);
      ComCatCacheKey = v7;
      if ( v7 > 0 )
        ComCatCacheKey = (unsigned __int16)v7 | 0x80070000;
      if ( ComCatCacheKey >= 0 )
      {
        v9 = (BYTE *)DirectUI::HAllocAndZero((DirectUI *)cbData, v8);
        if ( v9 )
        {
          v10 = RegQueryValueExW(hKey, a3, 0LL, Type, v9, &cbData);
          ComCatCacheKey = v10;
          if ( v10 > 0 )
            ComCatCacheKey = (unsigned __int16)v10 | 0x80070000;
        }
        else
        {
          ComCatCacheKey = -2147024882;
        }
        if ( ComCatCacheKey >= 0 )
        {
          if ( Type[0] == 3 )
            ComCatCacheKey = _DSAFromComCatCache(v9, cbData, a2);
          else
            ComCatCacheKey = -2147467260;
        }
        if ( v9 )
          CZeroInitNew::operator delete(v9);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)ComCatCacheKey;
}
