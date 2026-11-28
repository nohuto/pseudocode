/*
 * XREFs of NtfsUnprotectClusters @ 0x1C000156C
 * Callers:
 *     NtfsReleaseDelayedAllocation @ 0x1C0008620 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x1C0096000 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersProtected @ 0x1C00015E0 (NtfsAreClustersProtected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) || !(unsigned __int8)NtfsAreClustersProtected() )
    return 0;
  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(a1 + 1880), a2, a3);
  *(_QWORD *)(a1 + 1904) -= a3;
  return 1;
}
