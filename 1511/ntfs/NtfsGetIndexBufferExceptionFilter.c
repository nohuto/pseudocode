/*
 * XREFs of NtfsGetIndexBufferExceptionFilter @ 0x1C01ABF70
 * Callers:
 *     GetIndexBuffer @ 0x1C00F928C (GetIndexBuffer.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

_BOOL8 __fastcall NtfsGetIndexBufferExceptionFilter(__int64 a1, NTSTATUS **a2, char a3)
{
  NTSTATUS v5; // edx

  v5 = **a2;
  if ( (_BYTE)NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1320231);
  return **a2 == -1073741697 && !a3;
}
