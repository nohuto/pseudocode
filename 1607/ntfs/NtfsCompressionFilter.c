/*
 * XREFs of NtfsCompressionFilter @ 0x1C00274CC
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003FAC (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned __int32 **a2)
{
  unsigned __int32 v2; // edx

  v2 = **a2;
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 789936LL);
  return 1LL;
}
