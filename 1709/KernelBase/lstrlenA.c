/*
 * XREFs of lstrlenA @ 0x180028460
 * Callers:
 *     UrlHashA @ 0x180001A60 (UrlHashA.c)
 *     StrStrIA @ 0x1800248F0 (StrStrIA.c)
 *     StrRChrA @ 0x1800259C0 (StrRChrA.c)
 *     StrStrA @ 0x180028340 (StrStrA.c)
 *     UrlUnescapeA @ 0x18006A220 (UrlUnescapeA.c)
 *     StrDupA @ 0x180083200 (StrDupA.c)
 *     StrRChrIA @ 0x1800B3080 (StrRChrIA.c)
 *     StrRStrIA @ 0x1800B3110 (StrRStrIA.c)
 *     StrTrimA @ 0x1800B3450 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800B3AD0 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800B5190 (ParseURLA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800C6418 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800C73B8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathFindExtensionA @ 0x1800C74E0 (PathFindExtensionA.c)
 *     PathParseIconLocationA @ 0x1800C7650 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800C76E0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800C7770 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800C7870 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800C7980 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800C7C10 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800C7E00 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800C8220 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800C83A0 (PathStripPathA.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenA(LPCSTR lpString)
{
  __int64 v1; // rax

  if ( lpString )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( lpString[v1] );
  }
  else
  {
    LODWORD(v1) = 0;
  }
  return v1;
}
