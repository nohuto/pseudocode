/*
 * XREFs of GetModuleIdFromFamily @ 0x1C008D374
 * Callers:
 *     NetioEnumerateAddress @ 0x1C008CDCC (NetioEnumerateAddress.c)
 *     InternalGetIpInterfaceEntry @ 0x1C008D050 (InternalGetIpInterfaceEntry.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01848AC (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01849E8 (InternalCleanupPersistentStore.c)
 *     InternalGetIfEntry2 @ 0x1C0184A88 (InternalGetIfEntry2.c)
 *     InternalCleanPersistentAddresses @ 0x1C0184DAC (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentRoutes @ 0x1C0184F8C (InternalCleanPersistentRoutes.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01850B0 (InternalCleanPersistentNeighbors.c)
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
