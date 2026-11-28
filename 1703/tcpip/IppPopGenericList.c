/*
 * XREFs of IppPopGenericList @ 0x1C008FFF0
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C0003AA0 (IppDeliverListToProtocol.c)
 *     IppLoopbackEnqueue @ 0x1C008FC40 (IppLoopbackEnqueue.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C008FE30 (IppSendMulticastDiscoveryRecords.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0165AB8 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall IppPopGenericList(__int64 a1)
{
  _QWORD *result; // rax

  result = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    *(_QWORD *)a1 = *result;
    *result = 0LL;
    if ( *(_QWORD **)(a1 + 8) == result )
      *(_QWORD *)(a1 + 8) = a1;
  }
  return result;
}
