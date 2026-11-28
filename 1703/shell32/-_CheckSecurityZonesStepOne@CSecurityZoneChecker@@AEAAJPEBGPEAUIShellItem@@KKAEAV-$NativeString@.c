/*
 * XREFs of ?_CheckSecurityZonesStepOne@CSecurityZoneChecker@@AEAAJPEBGPEAUIShellItem@@KKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@2PEAUIInternetHostSecurityManager@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1802E3274
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1802E2F00 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInterne.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802E3220 (-_AppendDisplayName@CSecurityZoneChecker@@CAJPEAUIShellItem@@PEBGAEAV-$NativeString@V-$CoTaskMem.c)
 */

__int64 __fastcall CSecurityZoneChecker::_CheckSecurityZonesStepOne(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7,
        __int64 a8,
        __int64 a9)
{
  __int64 result; // rax
  unsigned int v12; // [rsp+50h] [rbp-18h] BYREF

  v12 = 3;
  if ( a8 )
    result = ZoneCheckHostEx(a8, &v12, 4LL, 0LL, 0, a4, a5 & 0xFFFFFFF8 | 1);
  else
    result = ZoneCheckUrlExCacheW(a2, &v12, 4LL, 0LL, 0, a4, a5 & 0xFFFFFFFA | 1, 0LL, a9);
  if ( (int)result >= 0 )
  {
    if ( (a5 & 1) != 0 )
    {
      if ( v12 )
        return 2147500037LL;
    }
    else
    {
      if ( v12 != 1 )
      {
        if ( !v12 )
          return result;
        a6 = a7;
      }
      return CSecurityZoneChecker::_AppendDisplayName(v12, a2, a6);
    }
  }
  return result;
}
