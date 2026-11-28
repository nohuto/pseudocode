/*
 * XREFs of NtfsWriteRawExceptionFilter @ 0x1C003BC48
 * Callers:
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsWriteRawExceptionFilter(__int64 a1, unsigned __int32 **a2)
{
  unsigned __int32 v2; // edx

  v2 = **a2;
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 1204489LL);
  return 1LL;
}
