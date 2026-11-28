/*
 * XREFs of StrChrW @ 0x180033E50
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000AB40 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180023F18 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800334F0 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x180033880 (StrTrimW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180033C88 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrStrW @ 0x180033D50 (StrStrW.c)
 *     StrCSpnW @ 0x180033DE0 (StrCSpnW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800637F8 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180069834 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathIsUNCServerShareW @ 0x18006D8C0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006DA40 (PathIsUNCServerW.c)
 *     PathFindNextComponentW @ 0x180076200 (PathFindNextComponentW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800B2CAC (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800C3320 (PathQuoteSpacesW.c)
 * Callees:
 *     <none>
 */

PWSTR __stdcall StrChrW(PCWSTR pszStart, WCHAR wMatch)
{
  WCHAR v2; // ax

  if ( !pszStart )
    return 0LL;
  v2 = *pszStart;
  if ( !*pszStart )
    return 0LL;
  while ( v2 != wMatch )
  {
    v2 = pszStart[1];
    ++pszStart;
    if ( !v2 )
      return 0LL;
  }
  return (PWSTR)pszStart;
}
