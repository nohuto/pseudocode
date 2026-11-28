/*
 * XREFs of IppPopGenericList @ 0x1C0063AD4
 * Callers:
 *     IppLoopbackEnqueue @ 0x1C0063920 (IppLoopbackEnqueue.c)
 *     IppDeliverListToProtocol @ 0x1C007D314 (IppDeliverListToProtocol.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C017089C (IppLoopbackIndicatePacketsToIpsServiceChain.c)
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
