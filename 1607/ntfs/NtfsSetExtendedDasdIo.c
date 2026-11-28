/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C01A283C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, _IRP *a2)
{
  int v4; // eax
  __int64 v6; // [rsp+40h] [rbp-18h] BYREF
  __int64 v7; // [rsp+68h] [rbp+10h] BYREF
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF
  __int64 v9; // [rsp+78h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v6,
         &v9,
         (__int64)&v8,
         (__int64)&v7,
         1);
  if ( v7 && (*(_WORD *)(v7 + 104) & 0x200) != 0 && v4 == 4 )
  {
    _InterlockedOr((volatile signed __int32 *)(v7 + 4), 0x100u);
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, 1u, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1197642LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1197643LL);
    return 3221225506LL;
  }
}
