/*
 * XREFs of StrChrW @ 0x180033480
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x180018100 (SHLoadIndirectStringInternal.c)
 *     StrTrimW @ 0x180032C10 (StrTrimW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180033214 (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180033270 (StrStrW.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x180033340 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     StrCSpnW @ 0x180033410 (StrCSpnW.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x180054BE0 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x180054DA4 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x180063CE0 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180068C0C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathIsUNCServerShareW @ 0x18006B980 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006BDE0 (PathIsUNCServerW.c)
 *     PathFindNextComponentW @ 0x180073910 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x180073E00 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800A15D4 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
