/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180034F3C
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x1800069F8 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlIsW @ 0x1800349A0 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180034AE4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035138 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x1800351E4 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x1800358C0 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     UrlCanonicalizeW @ 0x180052C00 (UrlCanonicalizeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180052DA0 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x1800534AC (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800536A0 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x180053720 (UrlEscapeW.c)
 *     UrlGetPartW @ 0x1800537D0 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x1800538E4 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlCreateFromPathW @ 0x1800539F0 (UrlCreateFromPathW.c)
 *     PathCreateFromUrlW @ 0x180053E70 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x180053F30 (UrlUnescapeW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054310 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180054920 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A0D70 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A120C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1764 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A1848 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800A1B10 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800A1C70 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800A1D30 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x1800A1E90 (UrlApplySchemeW.c)
 *     UrlCompareA @ 0x1800A2020 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800A21B0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800A2340 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A24A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A2990 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800A2B00 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 */

void __fastcall ShStrW::Reset(ShStrW *this)
{
  ShStrW *v2; // rcx

  v2 = (ShStrW *)*((_QWORD *)this + 17);
  if ( v2 != this )
    LocalFree(v2);
  *(_WORD *)this = 0;
  *((_QWORD *)this + 17) = this;
  *((_DWORD *)this + 36) = 65;
}
