/*
 * XREFs of RawStopReceiveModule @ 0x1C0130D60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011453C (InetReleaseFsbPool.c)
 */

__int64 RawStopReceiveModule()
{
  InetReleaseFsbPool(RawMessageIndicationPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFC);
}
