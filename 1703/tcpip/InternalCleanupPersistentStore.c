/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C019CE98
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C018ED94 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00A07F0 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C019CD58 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C019D270 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C019D448 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C019D554 (InternalCleanPersistentRoutes.c)
 */

__int64 __fastcall InternalCleanupPersistentStore(unsigned __int16 a1, _QWORD *a2)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rax

  if ( !a2 || a1 != 2 && a1 != 23 )
    return 3221225485LL;
  InternalCleanPersistentAddresses(a1, a2);
  InternalCleanPersistentRoutes(a1, a2);
  InternalCleanPersistentNeighbors(a1, a2);
  InternalCleanPersistentIsolationInfo(a1, a2);
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  return NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
}
