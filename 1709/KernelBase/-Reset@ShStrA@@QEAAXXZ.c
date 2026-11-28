/*
 * XREFs of ?Reset@ShStrA@@QEAAXXZ @ 0x18006A41C
 * Callers:
 *     UrlHashW @ 0x1800019B0 (UrlHashW.c)
 *     ?SHUrlUnescapeW@@YAJPEAGK@Z @ 0x18004B530 (-SHUrlUnescapeW@@YAJPEAGK@Z.c)
 *     UrlUnescapeA @ 0x18006A220 (UrlUnescapeA.c)
 *     ?SetSize@ShStrA@@QEAAJK@Z @ 0x18006A44C (-SetSize@ShStrA@@QEAAJK@Z.c)
 *     ?FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z @ 0x1800B49C8 (-FormUrlCombineResultA@@YAJPEBD0PEADPEAKK@Z.c)
 *     PathCreateFromUrlA @ 0x1800B5240 (PathCreateFromUrlA.c)
 *     UrlApplySchemeA @ 0x1800B5460 (UrlApplySchemeA.c)
 *     UrlCanonicalizeA @ 0x1800B55C0 (UrlCanonicalizeA.c)
 *     UrlCreateFromPathA @ 0x1800B59A0 (UrlCreateFromPathA.c)
 *     UrlEscapeA @ 0x1800B5B00 (UrlEscapeA.c)
 *     UrlGetPartA @ 0x1800B6010 (UrlGetPartA.c)
 * Callees:
 *     LocalFree @ 0x180046F50 (LocalFree.c)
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
