/*
 * XREFs of RawStopSendModule @ 0x1C013E4F0
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopSendModule()
{
  _QWORD *result; // rax

  InetReleaseFsbPool(RawSendMessagesPool);
  InetReleaseFsbPool(RawSendMessageListPool);
  result = InetReleaseFsbPool(RawJoinPathContextPool);
  RawStartedModules &= ~2uLL;
  return result;
}
