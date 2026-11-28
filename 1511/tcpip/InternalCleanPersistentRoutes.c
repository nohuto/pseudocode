/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C0184F8C
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01848AC (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01849E8 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C008D374 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1)
{
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 result; // rax
  __int64 v3; // [rsp+B0h] [rbp+18h]

  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL);
  if ( (int)result >= 0 )
  {
    NsiFreeTable(v3, 0LL);
    return 0LL;
  }
  return result;
}
