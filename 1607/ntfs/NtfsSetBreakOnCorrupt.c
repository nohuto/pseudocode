/*
 * XREFs of NtfsSetBreakOnCorrupt @ 0x1C01A0B04
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBreakOnCorrupt(__int64 a1, _IRP *a2, char a3)
{
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  NtfsDecodeFileObject(a1, *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL), (__int64)&v10, &v8, (__int64)&v7, (__int64)&v9, 1);
  if ( v9
    && (*(_WORD *)(v9 + 104) & 0x200) != 0
    && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 240) + 16LL) + 48LL) & 0x100) != 0 )
  {
    NtfsBreakOnCorrupt = a3;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1211563LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1211564LL);
    return 3221225506LL;
  }
}
