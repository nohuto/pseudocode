/*
 * XREFs of lstrlenW @ 0x1800260B0
 * Callers:
 *     StrRChrIW @ 0x180001930 (StrRChrIW.c)
 *     ?WininetFixFileSlashes@@YAXPEAG@Z @ 0x18000552C (-WininetFixFileSlashes@@YAXPEAG@Z.c)
 *     StrRStrIW @ 0x18000FF00 (StrRStrIW.c)
 *     StrStrIW @ 0x180014AC0 (StrStrIW.c)
 *     StrStrW @ 0x1800238A0 (StrStrW.c)
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x180025094 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ParseURLW @ 0x180025350 (ParseURLW.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025C20 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800264A0 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?NextLiveSegment@@YAPEAGPEAGPEAKK@Z @ 0x180026F4C (-NextLiveSegment@@YAPEAGPEAGPEAKK@Z.c)
 *     StrDupW @ 0x180026FE0 (StrDupW.c)
 *     ?DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800278B0 (-DefaultBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     _ExpandRegString @ 0x180027B34 (_ExpandRegString.c)
 *     StrTrimW @ 0x180027FE0 (StrTrimW.c)
 *     PathIsPrefixW @ 0x18003B7D0 (PathIsPrefixW.c)
 *     PathFindExtensionW @ 0x180052080 (PathFindExtensionW.c)
 *     StrStrNW @ 0x1800530C0 (StrStrNW.c)
 *     ?StrCopyOutW@@YAJPEBGPEAGPEAK@Z @ 0x180053668 (-StrCopyOutW@@YAJPEBGPEAGPEAK@Z.c)
 *     PathParseIconLocationW @ 0x180054470 (PathParseIconLocationW.c)
 *     PathRemoveBlanksW @ 0x180054520 (PathRemoveBlanksW.c)
 *     PathUnquoteSpacesW @ 0x180054580 (PathUnquoteSpacesW.c)
 *     StrRChrW @ 0x18005A600 (StrRChrW.c)
 *     PathStripPathW @ 0x18006BC40 (PathStripPathW.c)
 *     ?_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z @ 0x18006FA38 (-_UnExpandEnvironmentString@@YAHP6AKPEAXPEBGPEAGK@Z0112I@Z.c)
 *     PathFindNextComponentW @ 0x1800704A0 (PathFindNextComponentW.c)
 *     PathQuoteSpacesW @ 0x180070FF0 (PathQuoteSpacesW.c)
 *     StrCatChainW @ 0x1800A0810 (StrCatChainW.c)
 *     StrStrNIW @ 0x1800A0BF0 (StrStrNIW.c)
 *     ?ColonSlashSlashW@@YAJPEBG0PEAGH@Z @ 0x1800A1AC4 (-ColonSlashSlashW@@YAJPEBG0PEAGH@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1BE8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x1800A2448 (-MkBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     PathAddExtensionW @ 0x1800B1B40 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800B1C70 (PathRenameExtensionW.c)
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
