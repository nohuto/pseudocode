/*
 * XREFs of NtfsProtectClusters @ 0x1C002609C
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersUnprotected @ 0x1C0016830 (NtfsAreClustersUnprotected.c)
 *     NtfsRemoveCachedLcn @ 0x1C010B17C (NtfsRemoveCachedLcn.c)
 */

char __fastcall NtfsProtectClusters(__int64 a1, __int64 a2, unsigned __int64 a3, LONGLONG a4)
{
  if ( a3 > 0xFFFFFFFF || a4 < 1 || a4 > (__int64)(0x100000000LL - a3) || !NtfsAreClustersUnprotected(a2, a3, a4) )
    return 0;
  NtfsRemoveCachedLcn(a1, a2, a3, a4);
  FsRtlAddBaseMcbEntry((PBASE_MCB)(a2 + 1928), a3, a3, a4);
  *(_QWORD *)(a2 + 1952) += a4;
  return 1;
}
