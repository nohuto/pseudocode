/*
 * XREFs of UdpStopNetworkModule @ 0x1C012FDD0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01876EC (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  InetStopNlClientTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF8);
}
