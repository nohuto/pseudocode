/*
 * XREFs of RawStopSendModule @ 0x1C0138B50
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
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
