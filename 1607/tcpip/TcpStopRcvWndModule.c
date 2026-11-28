/*
 * XREFs of TcpStopRcvWndModule @ 0x1C012CD40
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
 *     TcpWsdTerminate @ 0x1C012DBC4 (TcpWsdTerminate.c)
 */

__int64 TcpStopRcvWndModule()
{
  __int64 result; // rax

  TcpRcvWndGlobals = 0;
  InetReleaseFsbPool(qword_1C01D00D8);
  result = TcpWsdTerminate();
  TcpStartedModules &= ~0x800000uLL;
  return result;
}
