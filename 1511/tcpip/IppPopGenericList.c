/*
 * XREFs of IppPopGenericList @ 0x1C00A2350
 * Callers:
 *     IppDeliverListToProtocol @ 0x1C003DF40 (IppDeliverListToProtocol.c)
 *     IppLoopbackEnqueue @ 0x1C00A2044 (IppLoopbackEnqueue.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00A2184 (IppSendMulticastDiscoveryRecords.c)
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
