/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C01803DC
 * Callers:
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C017FB8C (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C017FEB8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C0186550 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0188F98 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C018A04C (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  int v9; // r14d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // r13
  int v14; // eax
  struct _ERESOURCE *v15; // r12
  unsigned __int64 v16; // r12
  __int64 v17; // rcx
  signed __int32 v18; // [rsp+34h] [rbp-54h]

  v9 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396614LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v12 = *(_QWORD *)(v11 + 168);
  v13 = v11 + 7088;
  if ( a2 != v12 )
    v13 = v11 + 7160;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4396630LL);
    return 3221225634LL;
  }
  if ( a2 == v12 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v11 + 176) && (a3 > 0xE || (v14 = 25216, !_bittest(&v14, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4396640LL);
    return 3221225485LL;
  }
  v15 = (struct _ERESOURCE *)(v11 + 6824);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6824), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396663LL);
    v18 = -1073741202;
    goto LABEL_38;
  }
  v16 = a5;
  if ( a3 == 14 )
  {
    v9 = *(_DWORD *)(v13 + 32);
LABEL_29:
    v18 = NtfsCorruptLogDeleteRecords(a1, a2, v16, a6);
    if ( a2 == *(_QWORD *)(v11 + 168) )
    {
      if ( (*(_DWORD *)(v11 + 6936) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v17, v11, dword_1C0078CE8, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v17, v11);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v11, &a5);
    }
    if ( v9 )
      *(_DWORD *)(v11 + 7332) += v9 - *(_DWORD *)(v13 + 32);
    goto LABEL_37;
  }
  v18 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v13, a5, a3, a4);
  if ( v18 >= 0 )
    goto LABEL_29;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 4396684LL);
LABEL_37:
  v15 = (struct _ERESOURCE *)(v11 + 6824);
LABEL_38:
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  ExReleaseResourceLite(v15);
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 4396764LL);
  return (unsigned int)v18;
}
