/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01AAC2C
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C013BB68 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 807306LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
