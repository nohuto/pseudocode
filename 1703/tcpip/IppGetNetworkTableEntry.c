/*
 * XREFs of IppGetNetworkTableEntry @ 0x1C007808C
 * Callers:
 *     IpNlpFeatureFallbackCheck @ 0x1C0077FC0 (IpNlpFeatureFallbackCheck.c)
 *     IppPersistAndDeleteLocationTableForNetwork @ 0x1C007D338 (IppPersistAndDeleteLocationTableForNetwork.c)
 *     IppLocalitySetOtherStatefulAddressConfig @ 0x1C007D684 (IppLocalitySetOtherStatefulAddressConfig.c)
 *     IppLoadOrCreateLocationTableForNetwork @ 0x1C00A941C (IppLoadOrCreateLocationTableForNetwork.c)
 *     IpNlpFeatureFallbackUpdate @ 0x1C016DE40 (IpNlpFeatureFallbackUpdate.c)
 *     IppGetRttEstimate @ 0x1C016EC08 (IppGetRttEstimate.c)
 *     IppLocalitySetManagedAddressConfig @ 0x1C016EDC0 (IppLocalitySetManagedAddressConfig.c)
 *     IppLocateAndUpdateRttSample @ 0x1C016EE94 (IppLocateAndUpdateRttSample.c)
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
