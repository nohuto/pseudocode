/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C01A3CB4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // esi
  __int64 v5; // r8
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+78h] [rbp+10h] BYREF
  __int64 v9; // [rsp+80h] [rbp+18h] BYREF
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
                       (__int64)&v8,
                       v7,
                       (__int64)&v10,
                       (__int64)&v9,
                       1) != 4 )
  {
    v4 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1211496LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211497LL;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v5);
    return v4;
  }
  if ( !v9 || (*(_WORD *)(v9 + 104) & 0x200) == 0 )
  {
    v4 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211507LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v5 = 1211508LL;
    goto LABEL_16;
  }
  if ( **(_BYTE **)(a2 + 24) )
    _InterlockedOr((volatile signed __int32 *)(v8 + 24), 0x20000u);
  else
    _InterlockedAnd((volatile signed __int32 *)(v8 + 24), 0xFFFDFFFF);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
  return 0LL;
}
