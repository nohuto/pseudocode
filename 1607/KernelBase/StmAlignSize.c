/*
 * XREFs of StmAlignSize @ 0x180076A30
 * Callers:
 *     PerfpEnumerateInstances @ 0x1800761BC (PerfpEnumerateInstances.c)
 *     PerfpAddInstanceToStream @ 0x180076930 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180076980 (PerfpAddCounterToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800BF2D8 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmWrite @ 0x180076A70 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  int v1; // eax
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 28) & 7;
  if ( !v1 )
    return 0LL;
  v3 = 0LL;
  return StmWrite(a1, &v3, (unsigned int)(8 - v1));
}
