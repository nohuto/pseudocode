/*
 * XREFs of lstrlenW @ 0x1800363E0
 * Callers:
 *     StrRChrIW @ 0x180003C20 (StrRChrIW.c)
 *     StrRStrIW @ 0x180003E00 (StrRStrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x180003EF8 (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x180004ACC (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180005840 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     PathStripPathW @ 0x180007400 (PathStripPathW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x18000E048 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     StrStrIW @ 0x180029D10 (StrStrIW.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800331A0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     StrTrimW @ 0x180033880 (StrTrimW.c)
 *     StrDupW @ 0x1800339A0 (StrDupW.c)
 *     StrStrW @ 0x180033D50 (StrStrW.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180035010 (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     ParseURLW @ 0x1800353B0 (ParseURLW.c)
 *     _ExpandRegString @ 0x180035A0C (_ExpandRegString.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180035BC0 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180035E0C (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180035F60 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathFindExtensionW @ 0x180058C00 (PathFindExtensionW.c)
 *     PathParseIconLocationW @ 0x18005D060 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x18005D110 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x18005D170 (PathUnquoteSpacesW.c)
 *     StrStrNW @ 0x18005D960 (StrStrNW.c)
 *     PathIsPrefixW @ 0x18005F5C0 (PathIsPrefixW.c)
 *     StrRChrW @ 0x1800631E0 (StrRChrW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180069834 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathFindNextComponentW @ 0x180076200 (PathFindNextComponentW.c)
 *     StrCatChainW @ 0x1800B0F30 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800B1370 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800B231C (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800B2CAC (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathQuoteSpacesW @ 0x1800C3320 (PathQuoteSpacesW.c)
 *     PathAddExtensionW @ 0x1800C3430 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C3570 (PathRenameExtensionW.c)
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
