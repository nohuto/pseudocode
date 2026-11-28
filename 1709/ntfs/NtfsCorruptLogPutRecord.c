/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C01B33B4
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C01BAC5C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C01BBCBC (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C011CAEC (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C012049C (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C01B3D38 (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C01B4328 (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // r14
  __int64 v13; // r14
  int v14; // ecx
  __int64 v15; // r8
  int v16; // eax
  int updated; // [rsp+34h] [rbp-44h]
  _QWORD v18[3]; // [rsp+38h] [rbp-40h] BYREF

  v18[0] = 0LL;
  if ( !a2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221227531LL, 4396186LL);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v18[1] = v11;
  v12 = 7072LL;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = 7144LL;
  v13 = v11 + v12;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6808), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4396223LL);
      updated = -1073741202;
      goto LABEL_33;
    }
    updated = NtfsCorruptLogWriteRecord(v14, a2, a3, a4, v13, (__int64)v18);
    if ( updated < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_33:
        NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
        ExReleaseResourceLite((PERESOURCE)(v11 + 6808));
        return (unsigned int)updated;
      }
      v15 = 4396242LL;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)updated, v15);
      goto LABEL_33;
    }
    updated = NtfsUpdateCorruptLogHeader(a1, a2, v13, (unsigned int)v18, *(_DWORD *)(v13 + 32) + 1);
    if ( updated < 0 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_33;
      v15 = 4396259LL;
      goto LABEL_18;
    }
    if ( a5 )
      *a5 = *(_QWORD *)(v13 + 48);
    if ( a6 )
      *a6 = *(_DWORD *)(v11 + 7056);
    NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 168));
    if ( !*(_DWORD *)(v13 + 32) )
      goto LABEL_33;
    if ( a2 == *(_QWORD *)(v11 + 168) )
    {
      *(_DWORD *)(v11 + 6916) |= 8u;
      v16 = *(_DWORD *)(v11 + 6916);
      if ( (v16 & 7) == 0 )
      {
LABEL_32:
        NtfsUpdateProjectedCorruptionState(a1, v11);
        NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        goto LABEL_33;
      }
    }
    else
    {
      *(_DWORD *)(v11 + 6916) |= 2u;
      v16 = *(_DWORD *)(v11 + 6916);
    }
    *(_DWORD *)(v11 + 6916) = v16 | 0x10;
    goto LABEL_32;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 4396200LL);
  return 3221225634LL;
}
