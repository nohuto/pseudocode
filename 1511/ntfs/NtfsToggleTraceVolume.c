/*
 * XREFs of NtfsToggleTraceVolume @ 0x1C01A8780
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsToggleTraceVolume(__int64 a1, __int64 a2)
{
  __int64 v4; // r9
  unsigned __int32 v5; // esi
  int v6; // r8d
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1210687);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1210688;
LABEL_16:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  if ( !v10 || (*(_WORD *)(v10 + 104) & 0x200) == 0 )
  {
    v5 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1210698);
    LOBYTE(v4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v5;
    v6 = 1210699;
    goto LABEL_16;
  }
  if ( **(_BYTE **)(a2 + 24) )
    *(_DWORD *)(v9 + 24) |= 0x20000u;
  else
    *(_DWORD *)(v9 + 24) &= ~0x20000u;
  LOBYTE(v4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, 0, v4, 1);
  return 0LL;
}
