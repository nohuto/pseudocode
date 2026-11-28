/*
 * XREFs of lstrlenA @ 0x18000DFA0
 * Callers:
 *     UrlHashA @ 0x1800010C0 (UrlHashA.c)
 *     StrStrIA @ 0x18000A310 (StrStrIA.c)
 *     StrRChrA @ 0x18000CC30 (StrRChrA.c)
 *     StrStrA @ 0x18000DDF0 (StrStrA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x1800258E0 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     _ExpandRegString @ 0x180027B34 (_ExpandRegString.c)
 *     UrlUnescapeA @ 0x18005BCC0 (UrlUnescapeA.c)
 *     PathFindExtensionA @ 0x180071660 (PathFindExtensionA.c)
 *     StrDupA @ 0x1800778F0 (StrDupA.c)
 *     StrRStrIA @ 0x1800796F0 (StrRStrIA.c)
 *     StrRChrIA @ 0x1800A0A60 (StrRChrIA.c)
 *     StrTrimA @ 0x1800A0D80 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800A1300 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800A2820 (ParseURLA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800B2CC4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x1800B2F70 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800B3000 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800B3080 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800B3180 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800B3290 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800B3520 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800B3710 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800B3B30 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800B3CB0 (PathStripPathA.c)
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
