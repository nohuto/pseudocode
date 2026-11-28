/*
 * XREFs of NtfsProcessExceptionFilter @ 0x1C0046098
 * Callers:
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  __int64 v3; // rdx

  v1 = 0;
  v3 = (unsigned int)**a1;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v3 )
    NtfsStatusTraceAndDebugInternal(0LL, v3, 1639364LL);
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
