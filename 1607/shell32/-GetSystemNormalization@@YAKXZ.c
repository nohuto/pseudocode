/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x18029A5DC
 * Callers:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18029A5C0 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x18029A6D4 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  __int16 SystemPreferredLocale; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    SystemPreferredLocale = GetSystemPreferredLocale();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( SystemPreferredLocale == word_18061B5B0[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v3 = pvData;
    }
    g_dwNormalization = v3;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}
