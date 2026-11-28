/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x18057704C
 * Callers:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180577030 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x1800BCA68 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x180577128 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  __int16 SystemPreferredLocale; // ax
  int v1; // edx
  __int64 v2; // r8
  int v3; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !g_dwNormalization || SHHasTimeoutElapsed(g_dwTicksNormalization, 0x4E20u) )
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
      if ( SystemPreferredLocale == word_1806AB000[v2] )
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
