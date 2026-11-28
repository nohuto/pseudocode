/*
 * XREFs of ?s_CompareEntries@CCLSIDInfoCache@@CAHPEBUCLSID_CACHE_ENTRY@@0_J@Z @ 0x1803192DC
 * Callers:
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x180318BB4 (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CCLSIDInfoCache::s_CompareEntries(
        const struct CLSID_CACHE_ENTRY *a1,
        const struct CLSID_CACHE_ENTRY *a2)
{
  return memcmp_0(a1, a2, 0x10uLL);
}
