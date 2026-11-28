/*
 * XREFs of StmWrite @ 0x1800D1E10
 * Callers:
 *     StmAlignSize @ 0x1800D1B00 (StmAlignSize.c)
 *     PerfpAddCounterToStream @ 0x1800D211C (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800D21C4 (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800D22AC (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x1800D29B8 (PerfpEnumerateInstances.c)
 * Callees:
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     StmpStreamAllocateNewChunk @ 0x1800D1F58 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmWrite(__int64 a1, char *a2, unsigned int a3)
{
  unsigned int v3; // r14d
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned int v9; // edi

  v3 = a3;
  if ( a3 + *(_DWORD *)(a1 + 28) < a3 )
    return 3221225621LL;
  if ( !a3 )
    return 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( (!v7 || !*(_DWORD *)(v7 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(_DWORD *)(v8 + 16);
    if ( v3 < v9 )
      v9 = v3;
    memcpy_0((void *)(*(unsigned int *)(v8 + 20) + v8 + 24), a2, v9);
    a2 += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v9;
    *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v9;
    *(_DWORD *)(a1 + 28) += v9;
    v3 -= v9;
    if ( !v3 )
      return 0LL;
  }
  return 3221225495LL;
}
