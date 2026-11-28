/*
 * XREFs of NtfsCompressionFilter @ 0x1C0028C08
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003478 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rdx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 789918LL);
  return 1LL;
}
