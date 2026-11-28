/*
 * XREFs of sub_1C003E658 @ 0x1C003E658
 * Callers:
 *     sub_1C0011110 @ 0x1C0011110 (sub_1C0011110.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     memmove @ 0x1C00233C0 (memmove.c)
 *     sub_1C0023700 @ 0x1C0023700 (sub_1C0023700.c)
 */

__int64 __fastcall sub_1C003E658(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // r8
  unsigned int *v7; // r14
  __int64 v8; // rcx
  void **v9; // rbx
  size_t v10; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v12; // rsi
  __int64 result; // rax
  __int64 v14; // r8
  __int64 v15; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C0014520(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a2 + 64);
  v7 = *(unsigned int **)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1145464946;
    *(_QWORD *)(v8 + 8) = v7;
  }
  v9 = (void **)(v3 + 1104);
  if ( *(_QWORD *)(v3 + 1104) || (v10 = *v7, !(_DWORD)v10) )
  {
    result = 3221225485LL;
  }
  else
  {
    if ( v9 )
    {
      *v9 = 0LL;
      PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)v10, 0x70627375u);
      v12 = PoolWithTag;
      if ( PoolWithTag )
      {
        sub_1C0023700(PoolWithTag, 0LL, (unsigned int)v10);
        *v9 = v12;
      }
    }
    if ( *v9 )
    {
      memmove(*v9, v7, v10);
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  v14 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_DWORD *)v15 = 1145464946;
    *(_QWORD *)(v15 + 8) = v7;
    *(_QWORD *)(v15 + 16) = (int)result;
    *(_QWORD *)(v15 + 24) = 2LL;
  }
  return result;
}
