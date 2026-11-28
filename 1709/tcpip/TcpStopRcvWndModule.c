/*
 * XREFs of TcpStopRcvWndModule @ 0x1C0138160
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *TcpStopRcvWndModule()
{
  _QWORD *result; // rax

  TcpRcvWndGlobals = 0;
  result = InetReleaseFsbPool(qword_1C01F72D8);
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
