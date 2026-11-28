/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C0188DD8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, __int64 a2, NTSTATUS a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v4 | 2;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(a1, a3, 464890);
    }
    LOBYTE(a4) = a2 != 0;
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, a3 >= 0);
  }
}
