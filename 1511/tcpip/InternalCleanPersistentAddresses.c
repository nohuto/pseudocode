/*
 * XREFs of InternalCleanPersistentAddresses @ 0x1C0184DAC
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C01848AC (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C01849E8 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C008D374 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentAddresses(__int16 a1)
{
  __int64 v1; // rbp
  const NPI_MODULEID *ModuleIdFromFamily; // r12
  int *v3; // r14
  int v5; // [rsp+C0h] [rbp+18h] BYREF
  int v6; // [rsp+C4h] [rbp+1Ch]
  __int64 v7; // [rsp+C8h] [rbp+20h]

  v5 = 8;
  v6 = 10;
  v1 = 2LL;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  v3 = &v5;
  do
  {
    if ( (int)NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, (unsigned int)*v3) >= 0 )
      NsiFreeTable(v7, 0LL);
    ++v3;
    --v1;
  }
  while ( v1 );
  return 0LL;
}
