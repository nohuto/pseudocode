/*
 * XREFs of RawStopReceiveModule @ 0x1C0137880
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 RawStopReceiveModule()
{
  InetReleaseFsbPool(RawMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFC);
}
