/*
 * XREFs of NtfsCompleteReadRequest @ 0x1C0020CEC
 * Callers:
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteReadRequest(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 1835209LL);
  LOBYTE(a4) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, a3 >= 0);
}
