/*
 * XREFs of NtfsProcessExceptionFilter @ 0x1C003E790
 * Callers:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsProcessExceptionFilter(NTSTATUS **a1)
{
  unsigned int v1; // ebx
  unsigned __int32 v3; // edx

  v1 = 0;
  v3 = **a1;
  if ( NtfsStatusDebugFlags && v3 )
    NtfsStatusTraceAndDebugInternal(0LL, v3, 1639369LL);
  LOBYTE(v1) = FsRtlIsNtstatusExpected(**a1) != 0;
  return v1;
}
