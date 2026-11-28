/*
 * XREFs of WfpGetNetBufferListCorrelationGuid @ 0x1C01B4034
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecDoCommonPerPacketInitOutboundProcessing @ 0x1C02251DC (IPSecDoCommonPerPacketInitOutboundProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpGetNetBufferListCorrelationGuid(__int64 a1, _OWORD *a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  *a2 = (unsigned __int64)result;
  return result;
}
