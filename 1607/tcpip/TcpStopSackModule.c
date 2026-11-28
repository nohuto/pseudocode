/*
 * XREFs of TcpStopSackModule @ 0x1C0133380
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopSackModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(TcpSackPool);
  TcpStartedModules &= ~0x10000uLL;
  return result;
}
