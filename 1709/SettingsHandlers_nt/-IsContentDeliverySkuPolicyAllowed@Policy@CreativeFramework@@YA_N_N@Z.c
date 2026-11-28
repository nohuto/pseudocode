/*
 * XREFs of ?IsContentDeliverySkuPolicyAllowed@Policy@CreativeFramework@@YA_N_N@Z @ 0x1800B5CB8
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180028DF0 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?IsSoftLandingSupported@@YA_NXZ @ 0x1800B5E20 (-IsSoftLandingSupported@@YA_NXZ.c)
 *     ?IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ @ 0x18017153C (-IsRotatingLockScreenVisible@Personalization@SystemSettings@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z @ 0x1800B5B90 (-GetDomainName@Details@Policy@CreativeFramework@@YA_NPEAGK@Z.c)
 */

char __fastcall CreativeFramework::Policy::IsContentDeliverySkuPolicyAllowed(CreativeFramework::Policy *this)
{
  char v1; // bl
  unsigned __int16 *v2; // rdx
  DWORD pdwValue[4]; // [rsp+30h] [rbp-F8h] BYREF
  WCHAR StringSource[104]; // [rsp+40h] [rbp-E8h] BYREF

  v1 = 0;
  pdwValue[0] = 0;
  SLGetWindowsInformationDWORD(L"ContentDeliveryManager-License-ContentDeliveryAllowed", pdwValue);
  if ( pdwValue[0] )
    return 1;
  memset_0(StringSource, 0, 0xC8uLL);
  if ( CreativeFramework::Policy::Details::GetDomainName((wchar_t *)StringSource, v2) )
  {
    if ( FindStringOrdinal(0x200000u, StringSource, -1, L".MICROSOFT.COM", -1, 1) >= 0 )
      return 1;
  }
  return v1;
}
