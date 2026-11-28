/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C00AC438
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C00AC1D4 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 */

char *__fastcall NtfsGetDelayedAllocation(__int64 a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)ExAllocateFromNPagedLookasideList(&NtfsDelayedAllocationLookasideList);
  v3 = v2;
  if ( !v2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 72928LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 72928LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcb((PBASE_MCB)v3, PagedPool);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcb((PBASE_MCB)(v3 + 40), PagedPool);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
