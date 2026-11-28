/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C01B30B4
 * Callers:
 *     NtfsMountVolume @ 0x1C0136E58 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C01B2890 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01B2BD0 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01B8270 (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01BAA90 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01BBAB8 (NtfsUntriggerProactiveScan.c)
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
  __int64 v14; // r13
  int v15; // eax
  struct _ERESOURCE *v16; // r12
  unsigned __int64 v17; // r12
  __int64 v18; // rcx
  unsigned int v19; // [rsp+34h] [rbp-54h]

  v9 = 0;
  if ( !a2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396586LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v12 = *(_QWORD *)(v11 + 168);
  v13 = 7072LL;
  if ( a2 != v12 )
    v13 = 7144LL;
  v14 = v11 + v13;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396602LL);
    return 3221225634LL;
  }
  if ( a2 == v12 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v11 + 176) && (a3 > 0xE || (v15 = 25216, !_bittest(&v15, a3))) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4396612LL);
    return 3221225485LL;
  }
  v16 = (struct _ERESOURCE *)(v11 + 6808);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6808), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396635LL);
    v19 = -1073741202;
    goto LABEL_38;
  }
  v17 = a5;
  if ( a3 == 14 )
  {
    v9 = *(_DWORD *)(v14 + 32);
LABEL_29:
    v19 = NtfsCorruptLogDeleteRecords(a1, a2, v17, a6);
    if ( a2 == *(_QWORD *)(v11 + 168) )
    {
      if ( (*(_DWORD *)(v11 + 6920) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v18, v11, dword_1C0084068, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v18, v11);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v11, &a5);
    }
    if ( v9 )
      *(_DWORD *)(v11 + 7316) += v9 - *(_DWORD *)(v14 + 32);
    goto LABEL_37;
  }
  v19 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v14, a5, a3, a4);
  if ( (v19 & 0x80000000) == 0 )
    goto LABEL_29;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 4396656LL);
LABEL_37:
  v16 = (struct _ERESOURCE *)(v11 + 6808);
LABEL_38:
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  ExReleaseResourceLite(v16);
  if ( (_BYTE)NtfsStatusDebugFlags && v19 )
    NtfsStatusTraceAndDebugInternal(0LL, v19, 4396736LL);
  return v19;
}
