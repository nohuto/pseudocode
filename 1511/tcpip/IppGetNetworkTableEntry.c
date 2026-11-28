/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C00A6D48
 * Callers:
 *     IppLocateAndUpdateRttSample @ 0x1C0080020 (IppLocateAndUpdateRttSample.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0082070 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A6C5C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C015D808 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C015D8D4 (IppLocalitySetOtherStatefulAddressConfig.c)
 * Callees:
 *     <none>
 */

PRTL_DYNAMIC_HASH_TABLE_ENTRY __fastcall IppGetNetworkTableEntry(__int128 *a1)
{
  unsigned int v1; // eax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a1;
  v1 = RtlCompute37Hash((unsigned int)g_37HashSeed, &v3, 16LL);
  return RtlLookupEntryHashTable(&HashTable, v1, 0LL);
}
