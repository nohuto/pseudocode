/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C015C614
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v9; // r8
  __int64 v10; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v13,
         &v12,
         (__int64)&v10,
         (__int64)&v11,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195195LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v9 = 1195196LL;
    goto LABEL_14;
  }
  v6 = v11;
  if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    _InterlockedOr((volatile signed __int32 *)(v6 + 4), 0x10000u);
    NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, v7, 1);
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1195207LL);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v9 = 1195208LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
  }
  return 3221225485LL;
}
