/*
 * XREFs of RawStopConfigModule @ 0x1C01310F0
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C0187630 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  InetStopNsiProvider(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFE0);
}
