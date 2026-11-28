/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x1C0015C40
 * Callers:
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00A1730 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsBuildMappingPairs @ 0x1C01041E0 (NtfsBuildMappingPairs.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C0104484 (NtfsGetSizeForMappingPairs.c)
 *     NtfsGetRetrievalPointers @ 0x1C0106AE4 (NtfsGetRetrievalPointers.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 *     NtfsDeleteAllocationForward @ 0x1C01559DC (NtfsDeleteAllocationForward.c)
 *     NtfsQueryRetrievalPointers @ 0x1C015C200 (NtfsQueryRetrievalPointers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetNextNtfsMcbEntry(
        __int64 a1,
        __int64 *a2,
        ULONG a3,
        LONGLONG *a4,
        LONGLONG *Lbn,
        LONGLONG *SectorCount)
{
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rdi

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( !v10 )
    goto LABEL_12;
  if ( a3 == -1 )
  {
    v12 = *(_QWORD *)(v10 + 32);
    if ( v12 == *(_QWORD *)(a1 + 24) + 32LL * *(unsigned int *)(a1 + 12) - 32 )
    {
      LOBYTE(v10) = 0;
      goto LABEL_18;
    }
    v10 = *(_QWORD *)(v12 + 48);
    *a2 = v10;
    a3 = 0;
  }
  if ( v10 )
  {
    if ( FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 40), a3, a4, Lbn, SectorCount) )
    {
      *a4 += **(_QWORD **)(v10 + 32);
LABEL_8:
      LOBYTE(v10) = 1;
      goto LABEL_18;
    }
    if ( !FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v10 + 40), a4, Lbn) )
      *a4 = -1LL;
    *a4 += **(_QWORD **)(v10 + 32) + 1LL;
    if ( *a4 <= *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) && a3 <= FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v10 + 40)) )
    {
      *Lbn = -1LL;
      *SectorCount = *(_QWORD *)(*(_QWORD *)(v10 + 32) + 8LL) - *a4 + 1;
      goto LABEL_8;
    }
LABEL_12:
    LOBYTE(v10) = 0;
  }
LABEL_18:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return (unsigned __int8)v10;
}
