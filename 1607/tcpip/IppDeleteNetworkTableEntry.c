/*
 * XREFs of IppDeleteNetworkTableEntry @ 0x1C0169734
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10 (IppPersistAndDeleteLocationTableForNetwork.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteNetworkTableEntry(_RTL_DYNAMIC_HASH_TABLE_ENTRY *P)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v2; // rcx

  v2 = P + 3;
  if ( v2->Linkage.Flink )
    PtDestroyTable(v2);
  RtlRemoveEntryHashTable(&HashTable, P, 0LL);
  ExFreePoolWithTag(P, 0x73617049u);
  --dword_1C01CC050;
  return 0LL;
}
