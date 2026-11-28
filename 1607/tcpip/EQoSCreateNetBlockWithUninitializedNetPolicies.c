/*
 * XREFs of EQoSCreateNetBlockWithUninitializedNetPolicies @ 0x1C00BE2A0
 * Callers:
 *     EQoSCreateNetPolicy @ 0x1C00BE118 (EQoSCreateNetPolicy.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C01F3DF4 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall EQoSCreateNetBlockWithUninitializedNetPolicies(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rsi
  unsigned int v10; // r10d
  __int64 v12; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v14; // rbx

  v7 = a4;
  v10 = 144 * (a3 - 1) + 184;
  if ( a4 )
    v10 = a4 + ((144 * (a3 - 1) + 185) & 0xFFFFFFFE);
  v12 = v10;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v10, 0x6E505145u);
  v14 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, (unsigned int)v12);
  v14[2] = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  v14[3] = a2;
  *((_DWORD *)v14 + 8) = a3;
  *a5 = v14;
  *a7 = v7;
  *a6 = (char *)v14 + v12 - v7;
  return 0LL;
}
