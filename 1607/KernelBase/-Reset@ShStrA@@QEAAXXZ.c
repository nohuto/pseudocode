/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x1800559E4
 * Callers:
 *     UrlHashW @ 0x180001010 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x180054030 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x180055720 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x180055A18 (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800A120C (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800A1B10 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800A1D30 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800A1F50 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800A2340 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800A24A0 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800A2990 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180031F70 (LocalFree.c)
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
