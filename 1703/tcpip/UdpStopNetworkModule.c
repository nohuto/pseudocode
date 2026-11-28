/*
 * XREFs of UdpStopNetworkModule @ 0x1C0136620
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A0F5C (InetStopNlClientTransport.c)
 */

__int64 UdpStopNetworkModule()
{
  InetStopNlClientTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF8);
}
