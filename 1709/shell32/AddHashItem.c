/*
 * XREFs of AddHashItem @ 0x18009A250
 * Callers:
 *     ?LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z @ 0x1800977E8 (-LowercaseHashItem@@YAPEBGP6APEBGPEAPEAU_HashTable@@PEBG@Z01@Z.c)
 *     ?CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z @ 0x18009795C (-CloneFrom@RECOVERY_ENTRY@@QEAAJPEAPEAU_HashTable@@PEBU1@@Z.c)
 *     ?Load@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180099C40 (-Load@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 *     ?Load@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z @ 0x180099F20 (-Load@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@PEAPEAU_HashTable@@@Z.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall AddHashItem(struct _HashTable **a1, const unsigned __int16 *a2)
{
  return (const unsigned __int16 *)LookupItemInHashTable(a1, a2, 1LL);
}
