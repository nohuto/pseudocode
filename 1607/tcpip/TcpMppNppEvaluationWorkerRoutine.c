/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C012B8A0
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C012B758 (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C012C6A8 (WPP_SF_DDDDDD.c)
 */

__int64 TcpMppNppEvaluationWorkerRoutine()
{
  __int64 v0; // rdx
  __int64 v1; // r8

  TcpMppNppEvaluationHelper();
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41)
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_DDDDDD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      v0,
      v1,
      (unsigned int)dword_1C01CF0C8,
      dword_1C01CF0CC,
      dword_1C01CF0C4,
      dword_1C01CF0BC,
      dword_1C01CF0B8,
      dword_1C01CF0B4);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C01CF0D0, 0);
}
