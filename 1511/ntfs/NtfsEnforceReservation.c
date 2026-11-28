/*
 * XREFs of NtfsEnforceReservation @ 0x1C001775C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsEnforceReservation(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  struct _FAST_MUTEX *v5; // rdi
  __int64 v6; // rdx

  if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
    return 0LL;
  v4 = 0;
  v5 = *(struct _FAST_MUTEX **)(a2 + 176);
  KeAcquireGuardedMutex(v5 + 13);
  if ( (*(_DWORD *)(a2 + 496) & 0x2000) == 0 )
  {
    v6 = *(__int64 *)(a2 + 536) >> v5[8].Event.Header.Type;
    if ( *(_QWORD *)(a2 + 536) && (__int64)v5[5].Event.Header.WaitListHead.Flink + v6 > (__int64)v5[5].Owner )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 72317LL);
      v4 = -1073741697;
    }
    else
    {
      v5[5].Event.Header.WaitListHead.Flink = (_LIST_ENTRY *)((char *)v5[5].Event.Header.WaitListHead.Flink + v6);
      *(_DWORD *)(a2 + 496) |= 0x2000u;
    }
  }
  KeReleaseGuardedMutex(v5 + 13);
  return v4;
}
