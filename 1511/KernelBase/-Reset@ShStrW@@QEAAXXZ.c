/*
 * XREFs of ?Reset@ShStrW@@QEAAXXZ @ 0x1800256F4
 * Callers:
 *     ?WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z @ 0x180004EE4 (-WininetCopyUrlForParse@@YAJPEAVShStrW@@PEBG@Z.c)
 *     UrlApplySchemeW @ 0x1800051A0 (UrlApplySchemeW.c)
 *     ?CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000F750 (-CopyUrlForParse@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z @ 0x18000F88C (-SHUrlParse@@YAJPEBG0PEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z @ 0x180023640 (-FormUrlCombineResultW@@YAJPEBG0PEAGPEAKK@Z.c)
 *     UrlIsW @ 0x180023920 (UrlIsW.c)
 *     ?SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z @ 0x180024FA4 (-SHPathCreateFromUrl@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?_SetStr@ShStrW@@AEAAJPEBGK@Z @ 0x180025740 (-_SetStr@ShStrW@@AEAAJPEBGK@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x18002598C (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?Append@ShStrW@@QEAAJPEBGK@Z @ 0x180025A40 (-Append@ShStrW@@QEAAJPEBGK@Z.c)
 *     ?BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z @ 0x180025C20 (-BuildSegments@@YAJPEAGKPEAVShStrW@@HPEAH@Z.c)
 *     PathCreateFromUrlW @ 0x1800270C0 (PathCreateFromUrlW.c)
 *     UrlUnescapeW @ 0x180027420 (UrlUnescapeW.c)
 *     ?SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z @ 0x180027928 (-SHUrlGetPart@@YAJPEAVShStrW@@0KK@Z.c)
 *     UrlGetPartW @ 0x180027A20 (UrlGetPartW.c)
 *     UrlCreateFromPathW @ 0x180028CF0 (UrlCreateFromPathW.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180028DA0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     UrlCanonicalizeW @ 0x1800534A0 (UrlCanonicalizeW.c)
 *     UrlEscapeW @ 0x1800605E0 (UrlEscapeW.c)
 *     ?SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z @ 0x18006068C (-SHUrlEscape@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800A1BE8 (-EscapeSpaces@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     ?UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A2528 (-UrlApplyDefaultScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x1800A260C (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     PathCreateFromUrlA @ 0x1800A28D0 (PathCreateFromUrlA.c)
 *     PathCreateFromUrlAlloc @ 0x1800A2A30 (PathCreateFromUrlAlloc.c)
 *     UrlApplySchemeA @ 0x1800A2AF0 (UrlApplySchemeA.c)
 *     UrlCompareA @ 0x1800A2D20 (UrlCompareA.c)
 *     UrlCompareW @ 0x1800A2EB0 (UrlCompareW.c)
 *     UrlCreateFromPathA @ 0x1800A3040 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A31A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A3690 (UrlGetPartA.c)
 *     UrlIsA @ 0x1800A3800 (UrlIsA.c)
 * Callees:
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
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
