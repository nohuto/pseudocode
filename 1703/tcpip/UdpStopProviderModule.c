/*
 * XREFs of UdpStopProviderModule @ 0x1C0135E90
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01A0F94 (InetStopTlProviderTransport.c)
 */

__int64 UdpStopProviderModule()
{
  InetStopTlProviderTransport(UdpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&UdpStartedModules, 0xFFFFFFF0);
}
