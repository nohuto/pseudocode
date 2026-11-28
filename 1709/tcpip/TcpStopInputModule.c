/*
 * XREFs of TcpStopInputModule @ 0x1C0137A70
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopInputModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpInputPool);
  TcpStartedModules &= ~0x80000uLL;
  return result;
}
