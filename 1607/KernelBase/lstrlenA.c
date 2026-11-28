/*
 * XREFs of lstrlenA @ 0x180055EC0
 * Callers:
 *     UrlHashA @ 0x1800010C0 (UrlHashA.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBDK@Z @ 0x18003508C (-_SetStr@ShStrW@@AEAAJPEBDK@Z.c)
 *     PathFindExtensionA @ 0x1800556D0 (PathFindExtensionA.c)
 *     UrlUnescapeA @ 0x180055720 (UrlUnescapeA.c)
 *     StrRChrA @ 0x180055B40 (StrRChrA.c)
 *     StrStrIA @ 0x180055C80 (StrStrIA.c)
 *     StrStrA @ 0x180055DA0 (StrStrA.c)
 *     _ExpandRegString @ 0x180059748 (_ExpandRegString.c)
 *     StrRStrIA @ 0x180079880 (StrRStrIA.c)
 *     StrDupA @ 0x18009FA10 (StrDupA.c)
 *     StrRChrIA @ 0x18009FB30 (StrRChrIA.c)
 *     StrTrimA @ 0x18009FE50 (StrTrimA.c)
 *     GetAcceptLanguagesA @ 0x1800A0470 (GetAcceptLanguagesA.c)
 *     ParseURLA @ 0x1800A1A60 (ParseURLA.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z @ 0x1800B1BB4 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBDPEADK@Z0112I@Z.c)
 *     PathParseIconLocationA @ 0x1800B1E60 (PathParseIconLocationA.c)
 *     PathQuoteSpacesA @ 0x1800B1EF0 (PathQuoteSpacesA.c)
 *     PathRemoveBlanksA @ 0x1800B1F80 (PathRemoveBlanksA.c)
 *     PathUnquoteSpacesA @ 0x1800B2080 (PathUnquoteSpacesA.c)
 *     PathAddExtensionA @ 0x1800B2190 (PathAddExtensionA.c)
 *     PathFindNextComponentA @ 0x1800B2420 (PathFindNextComponentA.c)
 *     PathIsPrefixA @ 0x1800B2610 (PathIsPrefixA.c)
 *     PathRenameExtensionA @ 0x1800B2A30 (PathRenameExtensionA.c)
 *     PathStripPathA @ 0x1800B2BB0 (PathStripPathA.c)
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
