/*
 * XREFs of NtfsBootSectorExceptionFilter @ 0x1C0193CCC
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C0107074 (NtfsSynchronizeBootSectors.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsBootSectorExceptionFilter(NTSTATUS Exception)
{
  if ( (_BYTE)NtfsStatusDebugFlags && Exception )
    NtfsStatusTraceAndDebugInternal(0LL, Exception, 806801);
  return FsRtlIsNtstatusExpected(Exception) && Exception != -1073741670;
}
