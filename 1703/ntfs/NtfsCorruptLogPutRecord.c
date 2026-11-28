/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01A004C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C01A813C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01A91A4 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C01214BC (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0141A54 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01A09CC (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01A15DC (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // r8
  int v17; // eax
  signed __int32 updated; // [rsp+34h] [rbp-44h]
  _QWORD v19[3]; // [rsp+38h] [rbp-40h] BYREF

  v19[0] = 0LL;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 4396183LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v19[1] = v11;
  v12 = 7208LL;
  if ( a2 == *(_QWORD *)(v11 + 168) )
    v12 = 7136LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6872), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 4396220LL);
      updated = -1073741202;
      goto LABEL_33;
    }
    updated = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v19);
    if ( updated >= 0 )
    {
      updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v19, *(_DWORD *)(v13 + 32) + 1);
      if ( updated >= 0 )
      {
        if ( a5 )
          *a5 = *(_QWORD *)(v13 + 48);
        if ( a6 )
          *a6 = *(_DWORD *)(v11 + 7120);
        NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 168));
        if ( *(_DWORD *)(v13 + 32) )
        {
          if ( a2 == *(_QWORD *)(v11 + 168) )
            *(_DWORD *)(v11 + 6980) |= 8u;
          else
            *(_DWORD *)(v11 + 6980) |= 2u;
          v17 = *(_DWORD *)(v11 + 6980);
          if ( (v17 & 7) != 0 )
            *(_DWORD *)(v11 + 6980) = v17 | 0x10;
          NtfsUpdateProjectedCorruptionState(a1, v11);
          NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        }
        goto LABEL_33;
      }
      if ( NtfsStatusDebugFlags )
      {
        v16 = 4396256LL;
        goto LABEL_18;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v16 = 4396239LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v16);
    }
LABEL_33:
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v15);
    ExReleaseResourceLite((PERESOURCE)(v11 + 6872));
    return (unsigned int)updated;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 4396197LL);
  return 3221225634LL;
}
