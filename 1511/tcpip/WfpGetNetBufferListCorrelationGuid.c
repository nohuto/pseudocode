/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1C007E24C
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C01EEDE8 (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 * Callees:
 *     NetTrcGetNetBufferListCorrelationGuid @ 0x1C00BDF60 (NetTrcGetNetBufferListCorrelationGuid.c)
 */

_OWORD *__fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  result = (_OWORD *)NetTrcGetNetBufferListCorrelationGuid(v4, a1);
  *a2 = *result;
  return result;
}
