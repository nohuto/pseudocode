/*
 * XREFs of ?GetSchemeTypeAndFlagsW@@YA?AW4URL_SCHEME@@PEBGKPEAK@Z @ 0x180049610
 * Callers:
 *     UrlIsW @ 0x180048820 (UrlIsW.c)
 *     ?BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800489D4 (-BreakScheme@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z @ 0x1800499DC (-_ShouldBreakBase@@YAHPEBU_UrlParts@@PEBG@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x180060DD8 (-FindDosPath@@YAPEBGPEBG@Z.c)
 *     UrlGetLocationW @ 0x18007CB00 (UrlGetLocationW.c)
 * Callees:
 *     StrCmpNICW @ 0x1800495B0 (StrCmpNICW.c)
 *     StrCmpNCW @ 0x1800496D0 (StrCmpNCW.c)
 */

__int64 __fastcall GetSchemeTypeAndFlagsW(LPCWSTR pszStr1, int nChar, unsigned int *a3)
{
  __int64 v3; // rbx
  wchar_t **i; // rsi

  v3 = (unsigned int)g_iScheme;
  if ( nChar != *((_DWORD *)&off_1801320D0 + 6 * (unsigned int)g_iScheme + 3)
    || StrCmpNCW(pszStr1, (&off_1801320D0)[3 * (unsigned int)g_iScheme], nChar) )
  {
    v3 = 0LL;
    for ( i = &off_1801320D0; nChar != *((_DWORD *)i + 3) || StrCmpNICW(pszStr1, *i, nChar); i += 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= 0x18 )
      {
        if ( a3 )
          *a3 = 0;
        return 0LL;
      }
    }
  }
  if ( a3 )
    *a3 = (unsigned int)(&off_1801320D0)[3 * v3 + 1];
  g_iScheme = v3;
  return *((unsigned int *)&off_1801320D0 + 6 * v3 + 2);
}
