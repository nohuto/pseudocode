/*
 * XREFs of NtfsCompressionFilter @ 0x1C0029FD8
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned __int32 **a2)
{
  unsigned __int32 v2; // edx

  v2 = **a2;
  if ( NtfsStatusDebugFlags && v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 789935LL);
  return 1LL;
}
