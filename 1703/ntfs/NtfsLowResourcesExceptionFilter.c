/*
 * XREFs of NtfsLowResourcesExceptionFilter @ 0x1C0041840
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C00AB214 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsLowResourcesExceptionFilter(__int64 a1, unsigned __int32 **a2)
{
  unsigned __int32 v4; // edx

  v4 = **a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640232LL);
  if ( **a2 != -1073741670 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
