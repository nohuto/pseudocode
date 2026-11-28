/*
 * XREFs of TcpSignalExternalPageableEvent @ 0x1C01215C8
 * Callers:
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     TcpMppNppEvaluationHelper @ 0x1C0130B44 (TcpMppNppEvaluationHelper.c)
 */

LONG TcpSignalExternalPageableEvent()
{
  LONG result; // eax

  result = KeReadStateEvent(HighNonPagedPoolEvent);
  if ( !result )
    return TcpMppNppEvaluationHelper();
  return result;
}
