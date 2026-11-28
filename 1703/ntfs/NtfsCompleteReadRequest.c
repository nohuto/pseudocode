/*
 * XREFs of NtfsCompleteReadRequest @ 0x1C0022C7C
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsCompleteReadRequest(__int64 a1, _IRP *a2, int a3, __int64 a4)
{
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)a3, 1835209LL);
  LOBYTE(a4) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, a3, a4, a3 >= 0);
}
