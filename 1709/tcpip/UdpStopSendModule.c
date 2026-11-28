/*
 * XREFs of UdpStopSendModule @ 0x1C013D310
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopSendModule()
{
  _QWORD *result; // rax

  NetioFreeNetBufferListNetBufferMdlAndDataPool(UdpNetBufferListPool);
  NetioFreeNetBufferMdlAndDataPool(UdpNetBufferPool);
  result = InetReleaseFsbPool(UdpJoinPathContextPool);
  UdpStartedModules &= ~2uLL;
  return result;
}
