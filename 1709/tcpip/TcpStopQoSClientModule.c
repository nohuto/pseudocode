/*
 * XREFs of TcpStopQoSClientModule @ 0x1C01382E0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopQoS @ 0x1C01B3A84 (InetStopQoS.c)
 */

__int64 TcpStopQoSClientModule()
{
  __int64 result; // rax

  result = InetStopQoS(&TcpInetTransport);
  TcpStartedModules &= ~0x100000uLL;
  return result;
}
