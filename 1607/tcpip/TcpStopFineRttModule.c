/*
 * XREFs of TcpStopFineRttModule @ 0x1C0128C10
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopFineRttModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpFineRttPool);
  TcpStartedModules &= ~0x4000000uLL;
  return result;
}
