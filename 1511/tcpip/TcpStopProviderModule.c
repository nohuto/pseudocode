/*
 * XREFs of TcpStopProviderModule @ 0x1C011E9B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018771C (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  InetStopTlProviderTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFF80);
}
