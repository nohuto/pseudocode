/*
 * XREFs of NtfsGetNextNtfsMcbEntry @ 0x1C000B8B0
 * Callers:
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003C0F4 (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsDeleteAllocationForward @ 0x1C00919D0 (NtfsDeleteAllocationForward.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C0095BC8 (NtfsGetAllocatedClustersCount.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsGetRetrievalPointers @ 0x1C00B8EFC (NtfsGetRetrievalPointers.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C00B9C10 (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C00FBE98 (NtfsIsRangeAllocated.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0124CA4 (NtfsQueryRetrievalPointers.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsGetNextNtfsMcbEntry(
        __int64 a1,
        __int64 *a2,
        ULONG a3,
        LONGLONG *a4,
        LONGLONG *Lbn,
        PLONGLONG SectorCount)
{
  __int64 v10; // rdi
  __int64 v11; // rsi
  unsigned __int8 v12; // bl
  __int64 v13; // rdi

  v10 = *a2;
  v11 = ExAcquireAutoExpandPushLockShared(a1 + 32, 0LL);
  if ( v10 == 1 )
    v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL);
  if ( !v10 )
    goto LABEL_12;
  if ( a3 == -1 )
  {
    v13 = *(_QWORD *)(v10 + 32);
    if ( v13 == *(_QWORD *)(a1 + 24) + 32LL * *(unsigned int *)(a1 + 12) - 32 )
    {
      v12 = 0;
      goto LABEL_19;
    }
    v10 = *(_QWORD *)(v13 + 48);
    *a2 = v10;
    a3 = 0;
  }
  if ( !v10 )
  {
    v12 = 0;
    goto LABEL_19;
  }
  if ( !FsRtlGetNextBaseMcbEntry((PBASE_MCB)(v10 + 40), a3, a4, Lbn, SectorCount) )
  {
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
    v12 = 0;
    goto LABEL_19;
  }
  *a4 += **(_QWORD **)(v10 + 32);
LABEL_8:
  v12 = 1;
LABEL_19:
  ExReleaseAutoExpandPushLockShared(v11, 0LL);
  return v12;
}
