/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C003D288
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, NTSTATUS **a2)
{
  NTSTATUS v2; // edx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1203753);
  return 1LL;
}
