/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1C016E740
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C007D338 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rcx
  _LIST_ENTRY *Flink; // rcx

  v2 = P + 3;
  if ( v2->Linkage.Flink )
    PtDestroyTable(v2);
  RtlRemoveEntryHashTable(&HashTable, P, 0LL);
  Flink = P[4].Linkage.Flink;
  if ( Flink )
    ExFreePoolWithTag(Flink, 0x78436246u);
  ExFreePoolWithTag(P, 0x73617049u);
  --dword_1C01E50B0;
  return 0LL;
}
