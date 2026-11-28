/*
 * XREFs of StrChrW @ 0x180026470
 * Callers:
 *     SHLoadIndirectStringInternal @ 0x18000A5D0 (SHLoadIndirectStringInternal.c)
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18000E628 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     ?CanonParts@@YAXPEAU_UrlParts@@@Z @ 0x18000F600 (-CanonParts@@YAXPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x1800238A0 (StrStrW.c)
 *     StrCSpnW @ 0x1800239F0 (StrCSpnW.c)
 *     ?BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18002633C (-BreakQuery@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindFragmentW@@YAPEBGPEBGH@Z @ 0x1800263A0 (-FindFragmentW@@YAPEBGPEBGH@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800278B0 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x180027FE0 (StrTrimW.c)
 *     ?BreakLogon@@YAXPEAGPEAU_LOGON@@@Z @ 0x1800660E4 (-BreakLogon@@YAXPEAGPEAU_LOGON@@@Z.c)
 *     PathIsUNCServerShareW @ 0x180069FB0 (PathIsUNCServerShareW.c)
 *     PathIsUNCServerW @ 0x18006A420 (PathIsUNCServerW.c)
 *     PathFindNextComponentW @ 0x1800704A0 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x180070FF0 (PathQuoteSpacesW.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800A2448 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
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
