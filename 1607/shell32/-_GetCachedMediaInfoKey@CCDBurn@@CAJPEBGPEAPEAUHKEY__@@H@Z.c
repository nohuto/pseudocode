/*
 * XREFs of ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x1802738A8
 * Callers:
 *     ?CDBurn_SetMasteredBurn@@YAXHPEBG@Z @ 0x18026C0B8 (-CDBurn_SetMasteredBurn@@YAXHPEBG@Z.c)
 *     ?GetSpace@CCDBurn@@UEAAJPEA_K0@Z @ 0x18026D280 (-GetSpace@CCDBurn@@UEAAJPEA_K0@Z.c)
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180273814 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ?_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z @ 0x1802746F0 (-_GetExistingPrepareDiscInfo@CCDBurn@@CAHPEBGPEAGKPEAH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180274E30 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 *     ?_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z @ 0x180276120 (-_IsMediaValidForBurning@CCDBurn@@CAXPEBGPEAH1@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180278B30 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z @ 0x180273974 (-_GetCachedMediaInfoKeyPath@CCDBurn@@CAJPEBGPEAGK@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfoKey(const unsigned __int16 *a1, HKEY *a2, unsigned int a3)
{
  signed int CachedMediaInfoKeyPath; // ecx
  LSTATUS Key; // eax
  HKEY phkResult[2]; // [rsp+50h] [rbp-238h] BYREF
  WCHAR SubKey[264]; // [rsp+60h] [rbp-228h] BYREF

  CachedMediaInfoKeyPath = CCDBurn::_GetCachedMediaInfoKeyPath(a1, SubKey, a3);
  if ( CachedMediaInfoKeyPath >= 0 )
  {
    if ( a3 )
      Key = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, phkResult, 0LL);
    else
      Key = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, phkResult);
    CachedMediaInfoKeyPath = Key;
    if ( Key > 0 )
      CachedMediaInfoKeyPath = (unsigned __int16)Key | 0x80070000;
    if ( CachedMediaInfoKeyPath >= 0 )
      *a2 = phkResult[0];
  }
  return (unsigned int)CachedMediaInfoKeyPath;
}
