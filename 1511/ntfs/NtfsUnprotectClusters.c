/*
 * XREFs of NtfsUnprotectClusters @ 0x1C00201CC
 * Callers:
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x1C0102A14 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersProtected @ 0x1C0020240 (NtfsAreClustersProtected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) || !(unsigned __int8)NtfsAreClustersProtected() )
    return 0;
  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(a1 + 1872), a2, a3);
  *(_QWORD *)(a1 + 1896) -= a3;
  return 1;
}
