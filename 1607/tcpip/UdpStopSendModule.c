/*
 * XREFs of UdpStopSendModule @ 0x1C0137B60
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C0118F68 (InetReleaseFsbPool.c)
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
