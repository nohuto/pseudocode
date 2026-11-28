/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x18034C0D0
 * Callers:
 *     ?GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z @ 0x18034A89C (-GenerateSortKeyForMatching@@YAHPEBGHW4SORTKEY_MODIFIER@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z @ 0x18034D2F0 (-Initialize@CConditionEvaluator@@UEAAJPEBUtagCONDITIONEVALINFO@@H@Z.c)
 * Callees:
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x18034C1A4 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 __fastcall GetSystemNormalization()
{
  __int16 SystemPreferredLocale; // ax
  int v1; // edx
  __int64 v2; // r8
  unsigned int v3; // eax
  unsigned int dwNormalization; // [rsp+50h] [rbp+8h] BYREF
  unsigned int dwDataSize; // [rsp+58h] [rbp+10h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    dwNormalization = 0;
    dwDataSize = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &dwNormalization,
            &dwDataSize) )
      goto LABEL_11;
    dwNormalization = 1;
    SystemPreferredLocale = GetSystemPreferredLocale();
    v1 = 0;
    v2 = 0LL;
    do
    {
      if ( (unsigned int)v2 >= 0x44 )
        break;
      if ( SystemPreferredLocale == g_rgLanguageDiacriticSensitive[v2] )
        v1 = 1;
      v2 = (unsigned int)(v2 + 1);
    }
    while ( !v1 );
    if ( v1 )
    {
      v3 = dwNormalization | 2;
      dwNormalization |= 2u;
    }
    else
    {
LABEL_11:
      v3 = dwNormalization;
    }
    g_dwNormalization = v3;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}
