/*
 * XREFs of RawStopEndpointModule @ 0x1C0136ED0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 RawStopEndpointModule()
{
  ExFreePoolWithTag(RawSocketDacl, 0);
  NetioShutdownWorkQueue(&RawCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&RawBindEndpointWorkQueue);
  InetReleaseFsbPool(RawEndpointWorkQueueContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFC0);
}
