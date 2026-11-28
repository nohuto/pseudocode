/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C018BE18
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C0145348 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 807341LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
