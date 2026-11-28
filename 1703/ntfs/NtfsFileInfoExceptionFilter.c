/*
 * XREFs of NtfsFileInfoExceptionFilter @ 0x1C003CC20
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0020D14 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsFileInfoExceptionFilter(__int64 a1, unsigned __int32 **a2)
{
  unsigned int v2; // ebx
  unsigned __int32 v4; // edi

  v2 = 0;
  v4 = **a2;
  if ( NtfsStatusDebugFlags && v4 )
    NtfsStatusTraceAndDebugInternal(0LL, v4, 998769LL);
  NtfsCorruptionBreakPointTest(a1, v4);
  LOBYTE(v2) = FsRtlIsNtstatusExpected(v4) != 0;
  return v2;
}
