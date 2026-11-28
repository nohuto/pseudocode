/*
 * XREFs of NtfsSetBootloaderAccessed @ 0x1C01261D4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsSetBootloaderAccessed(__int64 a1, __int64 a2)
{
  int v4; // eax
  __int64 v5; // r9
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // r9
  int v10; // r8d
  __int64 v11; // [rsp+70h] [rbp+8h] BYREF
  __int64 v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+80h] [rbp+18h] BYREF
  __int64 v14; // [rsp+88h] [rbp+20h] BYREF

  *(_DWORD *)(a1 + 8) |= 1u;
  v4 = NtfsDecodeFileObject(
         a1,
         *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL),
         (__int64)&v14,
         &v13,
         (__int64)&v12,
         (__int64)&v11,
         1);
  if ( *(_BYTE *)(a2 + 64) || v4 != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1194450);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v10 = 1194451;
    goto LABEL_14;
  }
  v6 = v11;
  if ( !v11 || (*(_DWORD *)(v11 + 4) & 0x2000) == 0 )
  {
    v7 = v12;
    *(_DWORD *)(a1 + 8) |= 1u;
    NtfsAcquireExclusiveScbEx(a1, v7, 0);
    *(_DWORD *)(v6 + 4) |= 0x10000u;
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, 0, v8, 1);
    return 0LL;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1194462);
  LOBYTE(v5) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v10 = 1194463;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v10);
  }
  return 3221225485LL;
}
