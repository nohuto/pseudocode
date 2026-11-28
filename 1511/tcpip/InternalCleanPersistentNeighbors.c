/*
 * XREFs of InternalCleanPersistentNeighbors @ 0x1C01850B0
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01848AC (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01849E8 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C008D374 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentNeighbors(__int16 a1)
{
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  __int64 v3; // [rsp+A0h] [rbp+18h]

  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 11LL);
  if ( (int)result >= 0 )
  {
    NsiFreeTable(v3, 0LL);
    return 0LL;
  }
  return result;
}
