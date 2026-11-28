/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C0147C34
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // rbx
  __int64 v7; // r8
  __int64 v8; // [rsp+60h] [rbp+8h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF
  __int64 v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v11,
         &v10,
         (__int64)&v8,
         (__int64)&v9,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1195086LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v7 = 1195087LL;
    goto LABEL_14;
  }
  v5 = v9;
  if ( !v9 || (*(_DWORD *)(v9 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
    _InterlockedOr((volatile signed __int32 *)(v5 + 4), 0x10000u);
    NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, 0, 1u, 1);
    return 0LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1195098LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v7 = 1195099LL;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v7);
  }
  return 3221225485LL;
}
