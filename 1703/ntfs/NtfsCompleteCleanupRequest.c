/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C019E3B8
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, signed __int32 a3, __int64 a4)
{
  int v4; // eax

  v4 = *(_DWORD *)(a1 + 12);
  if ( (v4 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v4 | 2;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(a1, a3, 465108LL);
    }
    LOBYTE(a4) = a2 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, a3 >= 0);
  }
}
