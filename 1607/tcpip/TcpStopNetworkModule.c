/*
 * XREFs of TcpStopNetworkModule @ 0x1C0133620
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C019704C (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  __int64 result; // rax

  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  result = InetStopNlClientTransport(&TcpInetTransport);
  TcpStartedModules &= ~0x40uLL;
  return result;
}
