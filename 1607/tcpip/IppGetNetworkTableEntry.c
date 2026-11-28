/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C009EE44
 * Callers:
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C0096C10 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C0097CD4 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C009ED5C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C0169B7C (IppLocalitySetManagedAddressConfig.c)
 *     IppLocalitySetTcpFastOpenSafeAndBlocklistConfig @ 0x1C0169C48 (IppLocalitySetTcpFastOpenSafeAndBlocklistConfig.c)
 *     IppLocateAndUpdateRttSample @ 0x1C0169D18 (IppLocateAndUpdateRttSample.c)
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
