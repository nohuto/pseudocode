/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01806DC
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0144C04 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C018915C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C018A384 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C0121E50 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01492D8 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C0181048 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C0181C40 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // ecx
  __int64 v14; // r8
  int v15; // eax
  signed __int32 updated; // [rsp+34h] [rbp-44h]
  _QWORD v17[3]; // [rsp+38h] [rbp-40h] BYREF

  v17[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396214LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v17[1] = v11;
  v12 = v11 + 7088;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = v11 + 7160;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6824), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396251LL);
      updated = -1073741202;
      goto LABEL_33;
    }
    updated = NtfsCorruptLogWriteRecord(v13, a2, a3, a4, v12, (__int64)v17);
    if ( updated >= 0 )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v12, (unsigned int)v17, *(_DWORD *)(v12 + 32) + 1);
      if ( updated >= 0 )
      {
        if ( a5 )
          *a5 = *(_QWORD *)(v12 + 48);
        if ( a6 )
          *a6 = *(_DWORD *)(v11 + 7072);
        NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 168));
        if ( *(_DWORD *)(v12 + 32) )
        {
          if ( a2 == *(_QWORD *)(v11 + 168) )
            *(_DWORD *)(v11 + 6932) |= 8u;
          else
            *(_DWORD *)(v11 + 6932) |= 2u;
          v15 = *(_DWORD *)(v11 + 6932);
          if ( (v15 & 7) != 0 )
            *(_DWORD *)(v11 + 6932) = v15 | 0x10;
          NtfsUpdateProjectedCorruptionState(a1, v11);
          NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        }
        goto LABEL_33;
      }
      if ( NtfsStatusDebugFlags )
      {
        v14 = 4396287LL;
        goto LABEL_18;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v14 = 4396270LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v14);
    }
LABEL_33:
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    ExReleaseResourceLite((PERESOURCE)(v11 + 6824));
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4396228LL);
  return 3221225634LL;
}
