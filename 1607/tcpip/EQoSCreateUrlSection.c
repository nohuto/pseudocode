/*
 * XREFs of EQoSCreateUrlSection @ 0x1C0151F6C
 * Callers:
 *     EQoSpBuildFinalUrlTable @ 0x1C01F42D4 (EQoSpBuildFinalUrlTable.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall EQoSCreateUrlSection(int a1, _QWORD *a2)
{
  SIZE_T v4; // rsi
  _DWORD *PoolWithTag; // rax
  _DWORD *v6; // rbx
  __int64 result; // rax

  v4 = (unsigned int)(96 * (a1 - 1) + 104);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x70555145u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225495LL;
  memset(PoolWithTag, 0, v4);
  result = 0LL;
  *v6 = a1;
  *a2 = v6;
  return result;
}
