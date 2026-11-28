/*
 * XREFs of RawStopEndpointModule @ 0x1C013DEF0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopEndpointModule()
{
  _QWORD *result; // rax

  ExFreePoolWithTag(RawSocketDacl, 0);
  NetioShutdownWorkQueue(&RawCreateEndpointWorkQueue);
  NetioShutdownWorkQueue(&RawBindEndpointWorkQueue);
  result = InetReleaseFsbPool(RawEndpointWorkQueueContextPool);
  RawStartedModules &= ~0x40uLL;
  return result;
}
