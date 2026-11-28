/*
 * XREFs of StmReserve @ 0x1800754D0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpAddQueryItemToStream @ 0x180075208 (PerfpAddQueryItemToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800752E0 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180075330 (PerfpAddCounterToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800BED88 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmpStreamAllocateNewChunk @ 0x180075624 (StmpStreamAllocateNewChunk.c)
 */

__int64 __fastcall StmReserve(_QWORD *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // rax

  if ( a3 + *(_DWORD *)(a2 + 28) < a3 )
    return 3221225621LL;
  v6 = *(_QWORD *)(a2 + 16);
  if ( (!v6 || *(_DWORD *)(v6 + 16) < a3) && !(unsigned __int8)StmpStreamAllocateNewChunk(a2) )
    return 3221225495LL;
  *a1 = *(unsigned int *)(*(_QWORD *)(a2 + 16) + 20LL) + *(_QWORD *)(a2 + 16) + 24LL;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 20LL) += a3;
  *(_DWORD *)(*(_QWORD *)(a2 + 16) + 16LL) -= a3;
  *(_DWORD *)(a2 + 28) += a3;
  return 0LL;
}
