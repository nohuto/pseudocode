/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x180061EC8
 * Callers:
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180032510 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlHashW @ 0x180058C90 (UrlHashW.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180061FC0 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     UrlUnescapeA @ 0x1800620E0 (UrlUnescapeA.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B28E4 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B3200 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800B3420 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800B3640 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800B3A50 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B3BB0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B40C0 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180036580 (LocalFree.c)
 */

void __fastcall ShStrA::Reset(ShStrA *this)
{
  ShStrA *v2; // rcx

  v2 = (ShStrA *)*((_QWORD *)this + 9);
  if ( v2 != this )
    LocalFree(v2);
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 9) = this;
  *((_DWORD *)this + 20) = 65;
}
