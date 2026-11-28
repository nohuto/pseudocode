/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C01C2748
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned __int32 v5; // esi
  __int64 v6; // r8
  _QWORD v8[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v9; // [rsp+78h] [rbp+10h] BYREF
  __int64 v10; // [rsp+80h] [rbp+18h] BYREF
  __int64 v11; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v9,
                       v8,
                       (__int64)&v11,
                       (__int64)&v10,
                       1) != 4 )
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211830LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1211831LL;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( !v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v5 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211841LL);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v4, 0);
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 1211842LL;
    goto LABEL_16;
  }
  if ( **(_BYTE **)(a2 + 24) )
    _InterlockedOr((volatile signed __int32 *)(v9 + 24), 0x20000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(v9 + 24), 0xFFFDFFFF);
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v4, 1);
  return 0LL;
}
