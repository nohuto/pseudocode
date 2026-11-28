/*
 * XREFs of NtfsEnforceReservation @ 0x1C0005198
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsEnforceReservation(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx

  if ( (*(_DWORD *)(a2 + 496) & 0x2000) != 0 )
    return 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(a2 + 176);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v5 + 784));
  if ( (*(_DWORD *)(a2 + 496) & 0x2000) == 0 )
  {
    v6 = *(__int64 *)(a2 + 536) >> *(_BYTE *)(v5 + 480);
    if ( *(_QWORD *)(a2 + 536) && v6 + *(_QWORD *)(v5 + 320) > *(_QWORD *)(v5 + 296) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 72316LL);
      v4 = -1073741697;
    }
    else
    {
      *(_QWORD *)(v5 + 320) += v6;
      *(_DWORD *)(a2 + 496) |= 0x2000u;
    }
  }
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v5 + 784));
  return v4;
}
