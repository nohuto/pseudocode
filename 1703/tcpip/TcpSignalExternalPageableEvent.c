/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C011A4F4
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0119BA0 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C012AE68 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
