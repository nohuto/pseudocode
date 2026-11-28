/*
 * XREFs of ?_CheckSecurityZonesStepTwo@CSecurityZoneChecker@@AEAAJKKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0PEAUHWND__@@PEAUIUnknown@@@Z @ 0x1803BEF6C
 * Callers:
 *     ?CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInternetSecurityManager@@@Z @ 0x1803BEAC0 (-CheckSecurityZoneUrl@CSecurityZoneChecker@@UEAAJPEBGKKPEAUHWND__@@PEAUIUnknown@@PEAPEAUIInterne.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z @ 0x1803BEC60 (-ShowSecurityZoneDialog@CSecurityZoneChecker@@UEAAJKKPEBGPEAUHWND__@@PEAUIUnknown@@PEAH@Z.c)
 */

HRESULT __fastcall CSecurityZoneChecker::_CheckSecurityZonesStepTwo(
        CSecurityZoneChecker *a1,
        int a2,
        char a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        HWND a6,
        IUnknown *punk)
{
  const unsigned __int16 *v7; // r9
  HRESULT result; // eax
  bool v9; // r8
  const unsigned __int16 *v10; // r9
  int pnButton; // [rsp+40h] [rbp-18h] BYREF

  v7 = *a4;
  result = 0;
  v9 = (a3 & 4) != 0;
  if ( v7 && *v7 )
  {
    result = CSecurityZoneChecker::ShowSecurityZoneDialog(a1, a2, 1, v7, a6, punk, &pnButton);
    if ( result >= 0 && pnButton != 1 && pnButton != 6 )
      return -2147467259;
  }
  else
  {
    v10 = *a5;
    if ( *a5 )
    {
      if ( *v10 )
      {
        if ( !v9 )
          return -2147467259;
        result = CSecurityZoneChecker::ShowSecurityZoneDialog(a1, a2, 3, v10, a6, punk, 0LL);
        if ( result >= 0 )
          return -2147467259;
      }
    }
  }
  return result;
}
