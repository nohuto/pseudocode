/*
 * XREFs of NtfsCompleteCleanupRequest @ 0x1C017E9DC
 * Callers:
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteCleanupRequest(__int64 a1, _IRP *a2, signed __int32 a3)
{
  int v3; // eax

  v3 = *(_DWORD *)(a1 + 12);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)(a1 + 12) = v3 | 2;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(a1, a3, 465179LL);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, a3, a2 != 0LL, a3 >= 0);
  }
}
