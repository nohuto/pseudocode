/*
 * XREFs of RawStopProviderModule @ 0x1C0137220
 * Callers:
 *     <none>
 * Callees:
 *     InetStopTlProviderTransport @ 0x1C01A0F94 (InetStopTlProviderTransport.c)
 */

__int64 RawStopProviderModule()
{
  InetStopTlProviderTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF0);
}
