/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C00436C4
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rdx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1205286LL);
  return 1LL;
}
