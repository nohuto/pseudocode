/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00138F4
 * Callers:
 *     InternalGetIpInterfaceEntry @ 0x1C0013984 (InternalGetIpInterfaceEntry.c)
 *     NetioEnumerateAddress @ 0x1C00AC19C (NetioEnumerateAddress.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AE258 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01AE398 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C01AE43C (InternalGetIfEntry2Ex.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AE900 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AEAD8 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AEBE4 (InternalCleanPersistentRoutes.c)
 * Callees:
 *     <none>
 */

const NPI_MODULEID *__fastcall GetModuleIdFromFamily(__int16 a1)
{
  if ( a1 == 2 )
    return &NPI_MS_IPV4_MODULEID;
  if ( a1 == 23 )
    return &NPI_MS_IPV6_MODULEID;
  return 0LL;
}
