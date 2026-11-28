/*
 * XREFs of TcpStopNetworkModule @ 0x1C0131CF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A0F5C (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  InetStopNlClientTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFC0);
}
