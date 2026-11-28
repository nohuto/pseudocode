/*
 * XREFs of ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x18023066C
 * Callers:
 *     IconCacheSave @ 0x180083D70 (IconCacheSave.c)
 * Callees:
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x1802304AC (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180230550 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 */

HRESULT __fastcall CIconCache::WriteLocations(CIconCache *this, struct IStream *a2)
{
  CIconCache *v2; // rdi
  HRESULT result; // eax

  v2 = g_pIconCache;
  result = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((HDSA *)g_pIconCache + 5, a2);
  if ( result >= 0 )
  {
    result = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v2 + 1, a2);
    if ( result >= 0 )
      return CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v2 + 3, a2);
  }
  return result;
}
