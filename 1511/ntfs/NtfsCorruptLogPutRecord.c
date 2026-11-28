/*
 * XREFs of NtfsCorruptLogPutRecord @ 0x1C0189B50
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C0120368 (NtfsCorruptionHandling.c)
 *     NtfsSpotFixCorruption @ 0x1C0191AF8 (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0192B30 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01081E0 (NtfsUpdateProjectedCorruptionState.c)
 *     NtfsUpdateCorruptLogBytesUsed @ 0x1C010F740 (NtfsUpdateCorruptLogBytesUsed.c)
 *     NtfsCorruptLogWriteRecord @ 0x1C018A4BC (NtfsCorruptLogWriteRecord.c)
 *     NtfsUpdateCorruptLogHeader @ 0x1C018AAAC (NtfsUpdateCorruptLogHeader.c)
 */

__int64 __fastcall NtfsCorruptLogPutRecord(__int64 a1, __int64 a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  __int64 v11; // rbx
  __int64 v12; // rsi
  int v13; // ecx
  int v14; // r8d
  int v15; // eax
  NTSTATUS updated; // [rsp+34h] [rbp-44h]
  _QWORD v17[3]; // [rsp+38h] [rbp-40h] BYREF

  v17[0] = 0LL;
  if ( !a2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073739765, 4396184);
    return 3221227531LL;
  }
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL);
  v17[1] = v11;
  v12 = v11 + 7080;
  if ( a2 != *(_QWORD *)(v11 + 168) )
    v12 = v11 + 7152;
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) == 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 6816), 1u);
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 168), a2, 0);
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 4396221);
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
          *a6 = *(_DWORD *)(v11 + 7064);
        NtfsUpdateCorruptLogBytesUsed(v11, a2 != *(_QWORD *)(v11 + 168));
        if ( *(_DWORD *)(v12 + 32) )
        {
          if ( a2 == *(_QWORD *)(v11 + 168) )
            *(_DWORD *)(v11 + 6924) |= 8u;
          else
            *(_DWORD *)(v11 + 6924) |= 2u;
          v15 = *(_DWORD *)(v11 + 6924);
          if ( (v15 & 7) != 0 )
            *(_DWORD *)(v11 + 6924) = v15 | 0x10;
          NtfsUpdateProjectedCorruptionState(a1, v11);
          NtfsSetVolumeInformationFlags(a1, v11, 0, 0, 0, 0LL);
        }
        goto LABEL_33;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 4396257;
        goto LABEL_18;
      }
    }
    else if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v14 = 4396240;
LABEL_18:
      NtfsStatusTraceAndDebugInternal(0LL, updated, v14);
    }
LABEL_33:
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
    ExReleaseResourceLite((PERESOURCE)(v11 + 6816));
    return (unsigned int)updated;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 4396198);
  return 3221225634LL;
}
