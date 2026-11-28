/*
 * XREFs of NtfsProcessExceptionFilter @ 0x1C003F394
 * Callers:
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  NTSTATUS v3; // edx

  v1 = 0;
  v3 = **a1;
  if ( (_BYTE)NtfsStatusDebugFlags && v3 )
    NtfsStatusTraceAndDebugInternal(0LL, v3, 1639366);
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
