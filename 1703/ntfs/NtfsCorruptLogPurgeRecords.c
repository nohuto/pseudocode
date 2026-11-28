/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C019FD3C
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C019F4C0 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C019F800 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C01A562C (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C01A7F70 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01A8FA0 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  int v10; // r14d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r13
  __int64 v15; // r13
  int v16; // eax
  __int64 v17; // r8
  unsigned __int64 v18; // r12
  __int64 v19; // rcx
  int v20; // [rsp+28h] [rbp-50h]
  signed __int32 v21; // [rsp+34h] [rbp-44h]

  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396583LL);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v13 = *(_QWORD *)(v12 + 168);
  v14 = 7208LL;
  if ( a2 == v13 )
    v14 = 7136LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4396599LL);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 176) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 4396609LL);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6872), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) == 0 )
  {
    if ( a3 == 14 )
    {
      v10 = *(_DWORD *)(v15 + 32);
      v18 = a5;
    }
    else
    {
      v20 = a4;
      v18 = a5;
      v21 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v15, a5, a3, v20);
      if ( v21 < 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v21, 4396653LL);
        goto LABEL_37;
      }
    }
    v21 = NtfsCorruptLogDeleteRecords(a1, a2, v18, a6);
    if ( a2 == *(_QWORD *)(v12 + 168) )
    {
      if ( (*(_DWORD *)(v12 + 6984) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v19, v12, dword_1C007F048, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v19, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 7380) += v10 - *(_DWORD *)(v15 + 32);
    goto LABEL_37;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396632LL);
  v21 = -1073741202;
LABEL_37:
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v17);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6872));
  if ( NtfsStatusDebugFlags && v21 )
    NtfsStatusTraceAndDebugInternal(0LL, v21, 4396733LL);
  return (unsigned int)v21;
}
