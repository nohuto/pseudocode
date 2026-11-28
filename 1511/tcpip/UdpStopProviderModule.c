/*
 * XREFs of UdpStopProviderModule @ 0x1C012F6E0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018771C (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  InetStopTlProviderTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF0);
}
