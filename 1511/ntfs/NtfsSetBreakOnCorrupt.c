/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1C01A559C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // r9
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  NtfsDecodeFileObject(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
    (__int64)&v11,
    &v9,
    (__int64)&v8,
    (__int64)&v10,
    1);
  if ( v10
    && (*(_WORD *)(v10 + 104) & 0x200) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 232) + 16LL) + 48LL) & 0x100) != 0 )
  {
    LOBYTE(v6) = 1;
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v6, 1);
    return 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1210754);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v6, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1210755);
    return 3221225506LL;
  }
}
