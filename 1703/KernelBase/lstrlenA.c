/*
 * XREFs of lstrlenA @ 0x1800242A0
 * Callers:
 *     StrStrA @ 0x180024180 (StrStrA.c)
 *     StrStrIA @ 0x180024590 (StrStrIA.c)
 *     StrRChrA @ 0x180024E60 (StrRChrA.c)
 *     _ExpandRegString @ 0x180035A0C (_ExpandRegString.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x180035CC4 (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     UrlHashA @ 0x180058D40 (UrlHashA.c)
 *     UrlUnescapeA @ 0x1800620E0 (UrlUnescapeA.c)
 *     PathFindExtensionA @ 0x180077940 (PathFindExtensionA.c)
 *     StrRStrIA @ 0x180086090 (StrRStrIA.c)
 *     StrDupA @ 0x1800B10D0 (StrDupA.c)
 *     StrRChrIA @ 0x1800B11E0 (StrRChrIA.c)
 *     StrTrimA @ 0x1800B1500 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800B1B10 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800B3150 (ParseURLA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800C4574 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x1800C47C0 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800C4850 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800C48E0 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800C49E0 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800C4AF0 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800C4D80 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800C4F70 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800C5390 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800C5510 (PathStripPathA.c)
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
