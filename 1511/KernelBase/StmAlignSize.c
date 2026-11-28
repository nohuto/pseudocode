/*
 * XREFs of StmAlignSize @ 0x1800753E0
 * Callers:
 *     PerfpEnumerateInstances @ 0x180074B50 (PerfpEnumerateInstances.c)
 *     PerfpAddInstanceToStream @ 0x1800752E0 (PerfpAddInstanceToStream.c)
 *     PerfpAddCounterToStream @ 0x180075330 (PerfpAddCounterToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800BED88 (PerfpAddMultiCountersBlockToStream.c)
 * Callees:
 *     StmWrite @ 0x180075420 (StmWrite.c)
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
