/*
 * XREFs of RawStopConfigModule @ 0x1C0137C20
 * Callers:
 *     <none>
 * Callees:
 *     InetStopNsiProvider @ 0x1C01A0EA8 (InetStopNsiProvider.c)
 */

__int64 RawStopConfigModule()
{
  InetStopNsiProvider(RawInetTransport);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFE0);
}
