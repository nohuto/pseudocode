/*
 * XREFs of RawStopNetworkModule @ 0x1C0131140
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNlClientTransport @ 0x1C01876EC (InetStopNlClientTransport.c)
 */

__int64 RawStopNetworkModule()
{
  InetStopNlClientTransport(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFF8);
}
