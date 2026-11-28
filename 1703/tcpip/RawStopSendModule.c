/*
 * XREFs of RawStopSendModule @ 0x1C01374E0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 RawStopSendModule()
{
  InetReleaseFsbPool(RawSendMessagesPool);
  InetReleaseFsbPool(RawSendMessageListPool);
  InetReleaseFsbPool(RawJoinPathContextPool);
  return (unsigned int)_InterlockedExchangeAdd(&RawStartedModules, 0xFFFFFFFE);
}
