/*
 * XREFs of lstrlenW @ 0x180049510
 * Callers:
 *     StrRChrIW @ 0x180002690 (StrRChrIW.c)
 *     StrRStrIW @ 0x180002FD0 (StrRStrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003088 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062FC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     SHLoadIndirectStringInternal @ 0x180035E30 (SHLoadIndirectStringInternal.c)
 *     StrStrIW @ 0x180036B40 (StrStrIW.c)
 *     StrDupW @ 0x180047550 (StrDupW.c)
 *     StrStrW @ 0x180047730 (StrStrW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180048788 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ParseURLW @ 0x180048B00 (ParseURLW.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180048E20 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?SetStr@ShStrW@@QEAAJPEBGK@Z @ 0x180048F70 (-SetStr@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180049090 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrTrimW @ 0x180049A80 (StrTrimW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180049D80 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z @ 0x18004B130 (-BuildServer@@YAJPEBU_UrlParts@@KPEAVShStrW@@@Z.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18004B6F4 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathFindExtensionW @ 0x18005CF20 (PathFindExtensionW.c)
 *     PathIsPrefixW @ 0x180060700 (PathIsPrefixW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x180060D60 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathParseIconLocationW @ 0x180061200 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x1800612B0 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180061310 (PathUnquoteSpacesW.c)
 *     StrStrNW @ 0x180061960 (StrStrNW.c)
 *     StrRChrW @ 0x18006C050 (StrRChrW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18007586C (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathFindNextComponentW @ 0x18007C290 (PathFindNextComponentW.c)
 *     PathStripPathW @ 0x18007C680 (PathStripPathW.c)
 *     StrCatChainW @ 0x1800B2DD0 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800B32C0 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B442C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B4548 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800B4DCC (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800C60C0 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800C61D0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C6310 (PathRenameExtensionW.c)
 * Callees:
 *     <none>
 */

int __stdcall lstrlenW(LPCWSTR lpString)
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
