/*
 * XREFs of InternalCleanupPersistentStore @ 0x1C01AE398
 * Callers:
 *     FlIfDeleteIsolationInterface @ 0x1C01A0234 (FlIfDeleteIsolationInterface.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00138F4 (GetModuleIdFromFamily.c)
 *     InternalCleanPersistentIsolationInfo @ 0x1C01AE258 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanPersistentAddresses @ 0x1C01AE900 (InternalCleanPersistentAddresses.c)
 *     InternalCleanPersistentNeighbors @ 0x1C01AEAD8 (InternalCleanPersistentNeighbors.c)
 *     InternalCleanPersistentRoutes @ 0x1C01AEBE4 (InternalCleanPersistentRoutes.c)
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
