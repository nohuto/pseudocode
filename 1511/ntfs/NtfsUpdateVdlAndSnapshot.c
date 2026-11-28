/*
 * XREFs of NtfsUpdateVdlAndSnapshot @ 0x1C0104524
 * Callers:
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsUpdateVdlAndSnapshot(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rdx
  __int64 v7; // rax

  FsRtlAcquireHeaderMutex(a2 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  if ( (*(_DWORD *)(a2 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -4, 329541);
  *(_QWORD *)(a2 + 40) = a3;
  if ( a3 > *(_QWORD *)(a2 + 32) )
    *(_QWORD *)(a2 + 32) = a3;
  v5 = *(_QWORD *)(a2 + 480);
  if ( v5 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    if ( a3 < v7 )
      v7 = a3;
    *(_QWORD *)(v5 + 40) = v7;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
  return FsRtlReleaseHeaderMutex(a2 + 104);
}
