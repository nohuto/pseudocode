/*
 * XREFs of RawStopNetworkModule @ 0x1C0137C80
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01A0F5C (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  InetStopNlClientTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF8);
}
