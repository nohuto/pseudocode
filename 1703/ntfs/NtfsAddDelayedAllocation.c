/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C00AC1D4
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 * Callees:
 *     NtfsProtectClusters @ 0x1C0004EBC (NtfsProtectClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsUnprotectClusters @ 0x1C0020E7C (NtfsUnprotectClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetDelayedAllocation @ 0x1C00AC438 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // r13
  char v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  __int64 v13; // r14
  __int64 v14; // r8
  NTSTATUS v15; // edi
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  char v21; // [rsp+31h] [rbp-37h]

  v9 = a1[8];
  v10 = 0;
  v21 = 0;
  v11 = 0;
  if ( !a1[19] )
  {
    DelayedAllocation = NtfsGetDelayedAllocation();
    a1[19] = DelayedAllocation;
    *(_QWORD *)(DelayedAllocation + 80) = a2;
    *(_QWORD *)(a1[19] + 88LL) = a1[9];
  }
  if ( Lbn != -1 )
  {
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v9 + 72), 0);
    v10 = 1;
    v21 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[19]);
  if ( Lbn == -1 )
  {
    v15 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[19], a3, a3, a4);
    if ( v15 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 73092LL);
      NtfsRaiseStatusInternal((__int64)a1, v15, 0, 0, 73092LL);
    }
    v18 = a1[19];
    if ( a3 < *(_QWORD *)(v18 + 24) || *(_QWORD *)(v18 + 32) == -1LL )
      *(_QWORD *)(v18 + 24) = a3;
    v19 = a1[19];
    if ( v13 > *(_QWORD *)(v19 + 32) )
      *(_QWORD *)(v19 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v15 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[19] + 40LL), a3, Lbn, a4);
      if ( v15 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v15, 73134LL);
        NtfsRaiseStatusInternal((__int64)a1, v15, 0, 0, 73134LL);
      }
      v16 = a1[19];
      if ( a3 < *(_QWORD *)(v16 + 64) || *(_QWORD *)(v16 + 72) == -1LL )
        *(_QWORD *)(v16 + 64) = a3;
      v17 = a1[19];
      if ( v13 > *(_QWORD *)(v17 + 72) )
        *(_QWORD *)(v17 + 72) = v13;
    }
    else
    {
      v15 = -1073741791;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000021, 73123LL);
      v10 = v21;
      v11 = 0;
    }
  }
  if ( v15 < 0 && v11 )
    NtfsUnprotectClusters(v9, Lbn, a4);
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v9 + 72) + 168LL), v14);
  return (unsigned int)v15;
}
