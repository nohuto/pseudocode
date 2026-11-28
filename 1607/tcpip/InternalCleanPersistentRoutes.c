/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C0194708
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C0193F2C (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C0194068 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C009C6B8 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // esi
  const NPI_MODULEID *ModuleIdFromFamily; // r14
  __int64 result; // rax
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 v10; // rdx
  _QWORD *v11; // rax
  unsigned int v12; // [rsp+A0h] [rbp+8h] BYREF
  __int64 v13; // [rsp+B0h] [rbp+18h] BYREF

  v12 = 0;
  v2 = 72;
  if ( a1 == 2 )
    v2 = 48;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v13, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v12, 0);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    v8 = 0;
    if ( v12 )
    {
      v9 = 0;
      do
      {
        v10 = v13 + v9;
        v11 = (_QWORD *)(v10 + 24);
        if ( a1 != 2 )
          v11 = (_QWORD *)(v10 + 40);
        if ( *a2 == *v11 )
        {
          NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
          v7 = v12;
        }
        ++v8;
        v9 += v2;
      }
      while ( v8 < v7 );
    }
    NsiFreeTable(v13, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
