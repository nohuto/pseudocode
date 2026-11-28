/*
 * XREFs of RawStopProviderModule @ 0x1C01308C0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C018771C (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  InetStopTlProviderTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF0);
}
