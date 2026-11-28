/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180048D44
 * Callers:
 *     UrlApplySchemeW @ 0x180007C20 (UrlApplySchemeW.c)
 *     UrlIsW @ 0x180048820 (UrlIsW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180048D7C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180049090 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x18004A388 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004AE84 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x18004AF70 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x18004B440 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x18004C250 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlGetPartW @ 0x18004C330 (UrlGetPartW.c)
 *     UrlCanonicalizeW @ 0x18004C470 (UrlCanonicalizeW.c)
 *     UrlEscapeW @ 0x18004C5E0 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C688 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18004C880 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x18004CB10 (UrlCreateFromPathW.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180060AE0 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B4548 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B5240 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800B53A0 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800B5460 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800B5690 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800B5820 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800B59A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B5B00 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B6010 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800B6180 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180046F50 (LocalFree.c)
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
