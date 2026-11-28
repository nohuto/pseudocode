/*
 * XREFs of GetModuleIdFromFamily @ 0x1C00A07F0
 * Callers:
 *     NetioEnumerateAddress @ 0x1C00A02B8 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C00A04D0 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C019CD58 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C019CE98 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2Ex @ 0x1C019CF3C (InternalGetIfEntry2Ex.c)
 *     InternalCleanPersistentAddresses @ 0x1C019D270 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C019D448 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C019D554 (InternalCleanPersistentRoutes.c)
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
