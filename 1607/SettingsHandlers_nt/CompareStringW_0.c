/*
 * XREFs of CompareStringW_0 @ 0x180019C4A
 * Callers:
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x18027EAC0 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 *     ?SHIsCurrentAccountBuiltInAdmin@@YAHXZ @ 0x18027EC00 (-SHIsCurrentAccountBuiltInAdmin@@YAHXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __stdcall CompareStringW_0(
        LCID Locale,
        DWORD dwCmpFlags,
        PCNZWCH lpString1,
        int cchCount1,
        PCNZWCH lpString2,
        int cchCount2)
{
  return CompareStringW(Locale, dwCmpFlags, lpString1, cchCount1, lpString2, cchCount2);
}
