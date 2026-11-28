/*
 * XREFs of TcpStopFineRttModule @ 0x1C012D600
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopFineRttModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpFineRttPool);
  TcpStartedModules &= ~0x4000000uLL;
  return result;
}
