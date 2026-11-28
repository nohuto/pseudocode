/*
 * XREFs of StrCmpNIW @ 0x180068070
 * Callers:
 *     StrRStrIW @ 0x180003E00 (StrRStrIW.c)
 *     ?CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z @ 0x180034090 (-CopySegment@URL@@QEAAPEBGPEBGPEAVURL_STRING@@PEAH@Z.c)
 *     StrStrNIW @ 0x1800B1370 (StrStrNIW.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800B2F24 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 * Callees:
 *     CompareStringW @ 0x18002A640 (CompareStringW.c)
 */

int __stdcall StrCmpNIW(PCWSTR psz1, PCWSTR psz2, int nChar)
{
  return CompareStringW(0x400u, 0x10000001u, psz1, nChar, psz2, nChar) - 2;
}
