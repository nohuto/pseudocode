/*
 * XREFs of StmAlignSize @ 0x1800DAE90
 * Callers:
 *     PerfpAddCounterToStream @ 0x1800DB6E4 (PerfpAddCounterToStream.c)
 *     PerfpAddInstanceToStream @ 0x1800DB78C (PerfpAddInstanceToStream.c)
 *     PerfpAddMultiCountersBlockToStream @ 0x1800DB874 (PerfpAddMultiCountersBlockToStream.c)
 *     PerfpEnumerateInstances @ 0x1800DBF80 (PerfpEnumerateInstances.c)
 * Callees:
 *     StmWrite @ 0x1800DB1A0 (StmWrite.c)
 */

__int64 __fastcall StmAlignSize(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  result = *(_DWORD *)(a1 + 28) & 7;
  if ( (*(_DWORD *)(a1 + 28) & 7) != 0 )
  {
    v2 = 0LL;
    return StmWrite(a1, &v2, (unsigned int)(8 - result));
  }
  return result;
}
