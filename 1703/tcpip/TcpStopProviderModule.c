/*
 * XREFs of TcpStopProviderModule @ 0x1C01242B0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01A0F94 (InetStopTlProviderTransport.c)
 */

__int64 TcpStopProviderModule()
{
  InetStopTlProviderTransport(&TcpInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFFF80);
}
