/*
 * XREFs of NtfsSetExtendedDasdIo @ 0x1C016DB48
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetExtendedDasdIo(__int64 a1, _IRP *a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v7; // [rsp+40h] [rbp-18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+10h] BYREF
  __int64 v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*((_QWORD *)a2 + 23) + 48LL),
         (__int64)&v7,
         &v10,
         (__int64)&v9,
         (__int64)&v8,
         1);
  if ( v8 && (*(_WORD *)(v8 + 104) & 0x200) != 0 && v4 == 4 )
  {
    _InterlockedOr((volatile signed __int32 *)(v8 + 4), 0x100u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v5, 1);
    return 0LL;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1197762LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1197763LL);
    return 3221225506LL;
  }
}
