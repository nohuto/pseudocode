/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x18005BFC8
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180027520 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18005BCC0 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18005BFFC (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A2080 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800A28D0 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800A2AF0 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800A2C50 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800A3040 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A31A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A3690 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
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
