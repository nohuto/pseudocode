/*
 * XREFs of GetModuleIdFromFamily @ 0x1C009C6B8
 * Callers:
 *     NetioEnumerateAddress @ 0x1C009C1A0 (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C009C39C (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C0193F2C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C0194068 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2 @ 0x1C0194108 (InternalGetIfEntry2.c)
 *     InternalCleanPersistentAddresses @ 0x1C019441C (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01945FC (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C0194708 (InternalCleanPersistentRoutes.c)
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
