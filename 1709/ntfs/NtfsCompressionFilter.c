/*
 * XREFs of NtfsCompressionFilter @ 0x1C002E590
 * Callers:
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCompressionFilter(__int64 a1, unsigned int **a2)
{
  __int64 v2; // rdx

  v2 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v2 )
    NtfsStatusTraceAndDebugInternal(0LL, v2, 789960LL);
  return 1LL;
}
