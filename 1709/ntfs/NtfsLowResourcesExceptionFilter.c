/*
 * XREFs of NtfsLowResourcesExceptionFilter @ 0x1C0046038
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C010FD14 (NtfsFreeRecentlyDeallocated.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsLowResourcesExceptionFilter(__int64 a1, _DWORD **a2)
{
  __int64 v4; // rdx

  v4 = (unsigned int)**a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 1640228LL);
  if ( **a2 != -1073741670 )
    return 0LL;
  if ( a1 )
    *(_DWORD *)(a1 + 4) &= ~0x100u;
  return 1LL;
}
