/*
 * XREFs of ?IsValidOpenSearchTemplate@@YAHPEBG@Z @ 0x18020D72C
 * Callers:
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x180212EE0 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z @ 0x1802132C4 (-ReplaceSearchTerms@@YAJPEBG0PEAPEAG@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x1802139E4 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidOpenSearchTemplate(PCWSTR pszFirst)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( StrStrW(pszFirst, L"{searchTerms}") || StrStrW(pszFirst, L"{searchTerms?}") )
    return 1;
  return v2;
}
