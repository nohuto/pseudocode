/*
 * XREFs of NtfsAddDelayedAllocation @ 0x1C0102A14
 * Callers:
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsProtectClusters @ 0x1C001F7B8 (NtfsProtectClusters.c)
 *     NtfsUnprotectClusters @ 0x1C00201CC (NtfsUnprotectClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetDelayedAllocation @ 0x1C0102C80 (NtfsGetDelayedAllocation.c)
 */

__int64 __fastcall NtfsAddDelayedAllocation(_QWORD *a1, __int64 a2, LONGLONG a3, LONGLONG a4, LONGLONG Lbn)
{
  __int64 v9; // rdi
  char v10; // r15
  char v11; // r12
  __int64 DelayedAllocation; // rax
  LONGLONG v13; // r14
  int v14; // edi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  char v20; // [rsp+31h] [rbp-37h]
  __int64 v22; // [rsp+98h] [rbp+30h]

  v9 = a1[8];
  v22 = v9;
  v10 = 0;
  v20 = 0;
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
    v20 = 1;
  }
  v13 = a3 + a4 - 1;
  NtfsReleaseDelayedAllocation((__int64)a1, a3, v13, a1[19]);
  if ( Lbn == -1 )
  {
    v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)a1[19], a3, a3, a4);
    if ( v14 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 73092);
      NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73092LL);
    }
    v17 = a1[19];
    if ( a3 < *(_QWORD *)(v17 + 24) || *(_QWORD *)(v17 + 32) == -1LL )
      *(_QWORD *)(v17 + 24) = a3;
    v18 = a1[19];
    if ( v13 > *(_QWORD *)(v18 + 32) )
      *(_QWORD *)(v18 + 32) = v13;
  }
  else
  {
    v11 = NtfsProtectClusters((__int64)a1, v9, Lbn, a4);
    if ( v11 )
    {
      v14 = FsRtlAddBaseMcbEntryEx((PBASE_MCB)(a1[19] + 40LL), a3, Lbn, a4);
      if ( v14 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v14, 73134);
        NtfsRaiseStatusInternal((__int64)a1, v14, 0, 0, 73134LL);
      }
      v15 = a1[19];
      if ( a3 < *(_QWORD *)(v15 + 64) || *(_QWORD *)(v15 + 72) == -1LL )
        *(_QWORD *)(v15 + 64) = a3;
      v16 = a1[19];
      if ( v13 > *(_QWORD *)(v16 + 72) )
        *(_QWORD *)(v16 + 72) = v13;
    }
    else
    {
      v14 = -1073741791;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741791, 73123);
      v10 = v20;
      v11 = 0;
    }
  }
  if ( v14 < 0 && v11 )
    NtfsUnprotectClusters(v22, Lbn, a4);
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v22 + 72) + 168LL));
  return (unsigned int)v14;
}
