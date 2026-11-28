/*
 * XREFs of UdpStopReceiveModule @ 0x1C013D440
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *UdpStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(UdpMessageIndicationPool);
  UdpStartedModules &= ~4uLL;
  return result;
}
