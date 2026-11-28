/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C011BD6C
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C011B458 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C012B758 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
