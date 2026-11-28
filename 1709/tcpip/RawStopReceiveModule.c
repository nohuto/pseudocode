/*
 * XREFs of RawStopReceiveModule @ 0x1C013E910
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011DA60 (InetReleaseFsbPool.c)
 */

_QWORD *RawStopReceiveModule()
{
  _QWORD *result; // rax

  result = InetReleaseFsbPool(RawMessageIndicationPool);
  RawStartedModules &= ~4uLL;
  return result;
}
