/*
 * XREFs of NtfsGetDelayedAllocation @ 0x1C009626C
 * Callers:
 *     NtfsAddDelayedAllocation @ 0x1C0096000 (NtfsAddDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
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
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 72985LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 72985LL);
  }
  memset(v2, 0, 0x60uLL);
  FsRtlInitializeBaseMcb((PBASE_MCB)v3, PagedPool);
  *((_QWORD *)v3 + 4) = -1LL;
  FsRtlInitializeBaseMcb((PBASE_MCB)(v3 + 40), PagedPool);
  *((_QWORD *)v3 + 9) = -1LL;
  return v3;
}
