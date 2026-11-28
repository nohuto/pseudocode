/*
 * XREFs of lstrlenW @ 0x180035D30
 * Callers:
 *     StrRChrIW @ 0x180001C20 (StrRChrIW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x1800062D8 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180007018 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrDupW @ 0x180032A90 (StrDupW.c)
 *     StrTrimW @ 0x180032C10 (StrTrimW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800330CC (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrStrW @ 0x180033270 (StrStrW.c)
 *     StrRStrIW @ 0x1800334B0 (StrRStrIW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180034F80 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x1800353D0 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ParseURLW @ 0x180035500 (ParseURLW.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800358C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     StrStrIW @ 0x180037C70 (StrStrIW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180053438 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathFindExtensionW @ 0x180057B10 (PathFindExtensionW.c)
 *     _ExpandRegString @ 0x180059748 (_ExpandRegString.c)
 *     StrStrNW @ 0x180059930 (StrStrNW.c)
 *     PathParseIconLocationW @ 0x18005A950 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x18005AA00 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x18005AA60 (PathUnquoteSpacesW.c)
 *     PathIsPrefixW @ 0x18005DCA0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x180064210 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180068C0C (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathStripPathW @ 0x18006E120 (PathStripPathW.c)
 *     PathFindNextComponentW @ 0x180073910 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x180073E00 (PathQuoteSpacesW.c)
 *     StrCatChainW @ 0x18009F870 (StrCatChainW.c)
 *     StrStrNIW @ 0x18009FCC0 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A0C34 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A0D70 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800A15D4 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathAddExtensionW @ 0x1800B0A30 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800B0B60 (PathRenameExtensionW.c)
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
