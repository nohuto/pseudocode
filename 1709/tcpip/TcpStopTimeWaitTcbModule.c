/*
 * XREFs of TcpStopTimeWaitTcbModule @ 0x1C012FA30
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopTimeWaitTcbModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TimeWaitTcbPool);
  TcpStartedModules &= ~0x20uLL;
  return result;
}
