/*
 * XREFs of ?s_IsDrawProductNameAlwaysSet@CDesktopWatermark@@CA_NXZ @ 0x1804A98F0
 * Callers:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x1800A79DC (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 * Callees:
 *     ?s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z @ 0x180058108 (-s_GetLicensePolicyValueDWORD@CDesktopWatermark@@CAJPEAKPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

char CDesktopWatermark::s_IsDrawProductNameAlwaysSet(void)
{
  char v0; // bl
  unsigned int v2; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)CDesktopWatermark::s_GetLicensePolicyValueDWORD(&v2, L"shell32-license-ShowProductNameOnDesktop") < 0 || v2 )
    return 1;
  return v0;
}
