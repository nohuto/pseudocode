/*
 * XREFs of TcpStopNetworkModule @ 0x1C012CDF0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01876EC (InetStopNlClientTransport.c)
 */

__int64 TcpStopNetworkModule()
{
  NetioShutdownWorkQueue(&TcpNlClientWorkQueue);
  InetStopNlClientTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFFC0);
}
