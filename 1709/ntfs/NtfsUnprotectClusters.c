/*
 * XREFs of NtfsUnprotectClusters @ 0x1C0026B0C
 * Callers:
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsAreClustersProtected @ 0x1C0026B88 (NtfsAreClustersProtected.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsUnprotectClusters(__int64 a1, unsigned __int64 a2, LONGLONG a3)
{
  if ( a2 > 0xFFFFFFFF || a3 < 1 || a3 > (__int64)(0x100000000LL - a2) || !(unsigned __int8)NtfsAreClustersProtected() )
    return 0;
  FsRtlRemoveBaseMcbEntry((PBASE_MCB)(a1 + 1928), a2, a3);
  *(_QWORD *)(a1 + 1952) -= a3;
  return 1;
}
