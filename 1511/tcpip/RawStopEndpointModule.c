/*
 * XREFs of RawStopEndpointModule @ 0x1C0130620
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 RawStopEndpointModule()
{
  ExFreePoolWithTag(RawSocketDacl, 0);
  NetioShutdownWorkQueue(&RawCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&RawBindEndpointWorkQueue);
  InetReleaseFsbPool(RawEndpointWorkQueueContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFC0);
}
