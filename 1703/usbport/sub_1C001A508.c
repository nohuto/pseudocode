/*
 * XREFs of sub_1C001A508 @ 0x1C001A508
 * Callers:
 *     sub_1C00029FC @ 0x1C00029FC (sub_1C00029FC.c)
 *     sub_1C001A42C @ 0x1C001A42C (sub_1C001A42C.c)
 *     sub_1C001C760 @ 0x1C001C760 (sub_1C001C760.c)
 * Callees:
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 *     sub_1C003DD3C @ 0x1C003DD3C (sub_1C003DD3C.c)
 */

unsigned int *__fastcall sub_1C001A508(__int64 a1, char a2)
{
  unsigned int *v3; // rbp
  unsigned int v5; // ebx
  KIRQL v6; // r15
  __int64 *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 *v11; // rdi
  unsigned int *PoolWithTag; // rax
  unsigned int *v13; // rdi
  __int64 v14; // rsi
  __int64 *v15; // rax
  __int64 *v16; // rbx
  void *v17; // rcx

  v3 = 0LL;
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  v7 = (__int64 *)qword_1C004A660;
  if ( (__int64 *)qword_1C004A660 != &qword_1C004A660 )
  {
    while ( v7 && v7 != &qword_1C004A660 )
    {
      v11 = v7 - 659;
      if ( (*(_DWORD *)(v7 - 493) & 0x100) != 0 && (unsigned __int8)sub_1C003DD3C(a1, v7 - 659) )
        ++v5;
      v7 = (__int64 *)v11[659];
    }
  }
  v8 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v8 + 40) )
  {
    v9 = *(_QWORD *)(v8 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_QWORD *)(v9 + 16) = 0LL;
    v3 = 0LL;
    *(_DWORD *)v9 = 1382245222;
    *(_QWORD *)(v9 + 8) = v5;
    *(_QWORD *)(v9 + 24) = a1;
  }
  if ( v5 )
  {
    v3 = 0LL;
    if ( 16 * v5 )
    {
      PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, 16 * v5, 0x70627375u);
      v13 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C0023700(PoolWithTag, 0LL, 16 * v5);
        *v13 = v5;
        v14 = 0LL;
        v15 = (__int64 *)qword_1C004A660;
        v3 = v13;
        if ( (__int64 *)qword_1C004A660 != &qword_1C004A660 )
        {
          while ( v15 && v15 != &qword_1C004A660 )
          {
            v16 = v15 - 659;
            if ( (*(_DWORD *)(v15 - 493) & 0x100) != 0 && (unsigned __int8)sub_1C003DD3C(a1, v15 - 659) )
            {
              v17 = (void *)v16[2];
              *(_QWORD *)&v13[2 * v14 + 2] = v17;
              if ( a2 )
                ObfReferenceObject(v17);
              v14 = (unsigned int)(v14 + 1);
            }
            v15 = (__int64 *)v16[659];
          }
        }
      }
    }
  }
  KeReleaseSpinLock(&SpinLock, v6);
  return v3;
}
