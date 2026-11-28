/*
 * XREFs of NtfsFileInfoExceptionFilter @ 0x1C003B9C4
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C001EDF8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFileInfoExceptionFilter(__int64 a1, NTSTATUS **a2)
{
  unsigned int v2; // ebx
  NTSTATUS v4; // edi

  v2 = 0;
  v4 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 998161);
  NtfsCorruptionBreakPointTest(a1, v4);
  LOBYTE(v2) = FsRtlIsNtstatusExpected(v4) != 0;
  return v2;
}
