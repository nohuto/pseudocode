/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C01BCFD8
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C01537EC (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(unsigned __int32 Exception)
{
  if ( (_BYTE)NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 807875LL);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
