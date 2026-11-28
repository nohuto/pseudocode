/*
 * XREFs of ?s_IsTimeBasedLicenseOn@CDesktopWatermark@@CA_NXZ @ 0x1804B1130
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18005C4D0 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x18006208C (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsTimeBasedLicenseOn(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLProductKeyType") >= 0
    && v2 - 1 <= 3 )
  {
    v0 = 1;
    if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLRemainingTime") >= 0
      && v2
      && (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"Security-SPP-Reserved-TBLState") >= 0 )
    {
      return v2 != 1;
    }
  }
  return v0;
}
