/*
 * XREFs of InternalCleanPersistentRoutes @ 0x1C019D554
 * Callers:
 *     InternalCleanPersistentIsolationInfo @ 0x1C019CD58 (InternalCleanPersistentIsolationInfo.c)
 *     InternalCleanupPersistentStore @ 0x1C019CE98 (InternalCleanupPersistentStore.c)
 * Callees:
 *     GetModuleIdFromFamily @ 0x1C00A07F0 (GetModuleIdFromFamily.c)
 */

__int64 __fastcall InternalCleanPersistentRoutes(__int16 a1, _QWORD *a2)
{
  int v2; // edi
  const NPI_MODULEID *ModuleIdFromFamily; // rbp
  __int64 result; // rax
  unsigned int v7; // r8d
  unsigned int i; // ebx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  char v11; // [rsp+60h] [rbp-28h]
  unsigned int v12; // [rsp+90h] [rbp+8h] BYREF
  __int64 v13; // [rsp+A0h] [rbp+18h] BYREF

  v12 = 0;
  v2 = 48;
  if ( a1 != 2 )
    v2 = 72;
  v11 = 0;
  ModuleIdFromFamily = GetModuleIdFromFamily(a1);
  result = NsiAllocateAndGetTable(0LL, ModuleIdFromFamily, 16LL, &v13, v2, 0LL, 0, 0LL, 0, 0LL, 0, &v12, v11);
  if ( (int)result >= 0 )
  {
    v7 = v12;
    for ( i = 0; i < v7; ++i )
    {
      v9 = v13 + i * v2;
      v10 = (_QWORD *)(v9 + 24);
      if ( a1 != 2 )
        v10 = (_QWORD *)(v9 + 40);
      if ( *a2 == *v10 )
      {
        NsiSetAllParameters(0LL, 3LL, ModuleIdFromFamily);
        v7 = v12;
      }
    }
    NsiFreeTable(v13, 0LL, 0LL, 0LL);
    return 0LL;
  }
  return result;
}
