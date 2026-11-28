/*
 * XREFs of TcpMppNppEvaluationWorkerRoutine @ 0x1C0124F60
 * Callers:
 *     <none>
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0124E1C (TcpMppNppEvaluationHelper.c)
 *     WPP_SF_DDDDDD @ 0x1C0125D6C (WPP_SF_DDDDDD.c)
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
      (unsigned int)dword_1C01BDE28,
      dword_1C01BDE2C,
      dword_1C01BDE24,
      dword_1C01BDE1C,
      dword_1C01BDE18,
      dword_1C01BDE14);
  }
  return (unsigned int)_InterlockedExchange(&dword_1C01BDE30, 0);
}
