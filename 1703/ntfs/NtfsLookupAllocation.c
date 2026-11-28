/*
 * XREFs of NtfsLookupAllocation @ 0x1C000FEA0
 * Callers:
 *     NtfsIsCompressionUnitFullyAllocated @ 0x1C0002B10 (NtfsIsCompressionUnitFullyAllocated.c)
 *     NtfsPrepareSimpleBuffers @ 0x1C000F880 (NtfsPrepareSimpleBuffers.c)
 *     NtfsGetAllocationHint @ 0x1C00130F4 (NtfsGetAllocationHint.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPlanComplexIoRuns @ 0x1C001AA90 (NtfsPlanComplexIoRuns.c)
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsFinishBuffers @ 0x1C001BEF0 (NtfsFinishBuffers.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C001CF68 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsFixDataError @ 0x1C0022104 (NtfsFixDataError.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsGetNextHoleToFill @ 0x1C00D5404 (NtfsGetNextHoleToFill.c)
 *     NtfsCountClustersToFill @ 0x1C0110164 (NtfsCountClustersToFill.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsFileLevelTrim @ 0x1C01399E8 (NtfsFileLevelTrim.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsLookupAllocation(__int64 a1, __int64 a2, LONGLONG a3, LONGLONG *a4, __int64 *a5)
{
  __int64 v7; // r13
  char v9; // r12
  LONGLONG v10; // r15
  LONGLONG v11; // rbx
  BOOLEAN v12; // al
  __int64 v13; // r8
  bool v14; // zf
  LONGLONG v15; // rdx
  char v16; // [rsp+40h] [rbp-68h]
  char v17; // [rsp+41h] [rbp-67h]
  LONGLONG SectorCountFromLbn; // [rsp+48h] [rbp-60h] BYREF
  LONGLONG Lbn; // [rsp+50h] [rbp-58h] BYREF
  __int64 v20; // [rsp+58h] [rbp-50h]
  LONGLONG i; // [rsp+60h] [rbp-48h]

  v17 = 0;
  v7 = *(_QWORD *)(a1 + 152);
  if ( !v7
    || *(_QWORD *)(v7 + 80) != a2
    || (*(_DWORD *)(a1 + 12) & 0x40000) != 0
    || a3 > *(_QWORD *)(v7 + 32) && a3 > *(_QWORD *)(v7 + 72) )
  {
    return NtfsLookupRealAllocation(a1, a2, a3, a4, a5, 0LL, 0LL);
  }
  v9 = 0;
  v16 = 0;
  v10 = a3;
  for ( i = a3; ; i = v10 )
  {
    v11 = 0x7FFFFFFFFFFFFFFFLL;
    v20 = 0x7FFFFFFFFFFFFFFFLL;
    v12 = FsRtlLookupBaseMcbEntry((PBASE_MCB)v7, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL);
    v14 = v12 == 0;
    if ( v12 )
    {
      if ( Lbn != -1 )
        break;
      v14 = v12 == 0;
    }
    if ( !v14 )
      v11 = SectorCountFromLbn;
    v20 = v11;
    if ( FsRtlLookupBaseMcbEntry((PBASE_MCB)(v7 + 40), v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL, 0LL) )
    {
      if ( Lbn != -1 )
        goto LABEL_13;
      if ( SectorCountFromLbn < v11 )
        v11 = SectorCountFromLbn;
      v20 = v11;
    }
    if ( !v17 )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
      v17 = 1;
    }
    if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, a2, v10, &Lbn, &SectorCountFromLbn, 0LL, 0LL) )
      break;
LABEL_13:
    if ( v16 )
      goto LABEL_39;
    v15 = SectorCountFromLbn;
    if ( SectorCountFromLbn > v11 )
      v15 = v11;
    SectorCountFromLbn = v15;
    if ( v9 )
    {
      v13 = *a5;
      if ( Lbn != *a5 + *a4 )
        goto LABEL_39;
      *a5 = v13 + v15;
    }
    else
    {
      *a4 = Lbn;
      *a5 = v15;
      v9 = 1;
    }
LABEL_18:
    v10 += v15;
  }
  if ( v9 )
    goto LABEL_39;
  v15 = SectorCountFromLbn;
  if ( SectorCountFromLbn < 0x7FFFFFFFFFFFFFFFLL - v10 )
  {
    if ( SectorCountFromLbn > v11 )
      v15 = v11;
    SectorCountFromLbn = v15;
    if ( v16 )
    {
      *a5 += v15;
    }
    else
    {
      *a4 = -1LL;
      *a5 = v15;
      v16 = 1;
    }
    goto LABEL_18;
  }
  *a4 = -1LL;
  *a5 = 0x7FFFFFFFFFFFFFFFLL - a3;
LABEL_39:
  if ( v17 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v13);
  return v9;
}
