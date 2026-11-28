/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C009CCA0
 * Callers:
 *     GetIndexBuffer @ 0x1C0110B68 (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, unsigned __int32 **a2, char a3)
{
  unsigned __int32 v5; // edx

  v5 = **a2;
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1320338LL);
  return **a2 == -1073741697 && !a3;
}
