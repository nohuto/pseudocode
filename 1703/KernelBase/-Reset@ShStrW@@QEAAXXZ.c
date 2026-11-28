/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x180035B88
 * Callers:
 *     UrlCanonicalizeW @ 0x18000DC60 (UrlCanonicalizeW.c)
 *     UrlUnescapeW @ 0x180032420 (UrlUnescapeW.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180032F60 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlIsW @ 0x1800350A0 (UrlIsW.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180035D68 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180035F60 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x180048240 (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     UrlEscapeW @ 0x1800484C0 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048568 (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCreateFromPathW @ 0x180048820 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800488D0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     PathCreateFromUrlW @ 0x180048D20 (PathCreateFromUrlW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180048DD0 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlGetPartW @ 0x180063520 (UrlGetPartW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180063634 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800B2438 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B3200 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800B3360 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800B3420 (UrlApplySchemeA.c)
 *     UrlApplySchemeW @ 0x1800B3580 (UrlApplySchemeW.c)
 *     UrlCompareA @ 0x1800B3710 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800B38A0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800B3A50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B3BB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B40C0 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800B4230 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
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
