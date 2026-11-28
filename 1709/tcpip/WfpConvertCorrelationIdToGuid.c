/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x1C01B401C
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C0236AD4 (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x1C0237340 (IPSecRekeySa.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall WfpConvertCorrelationIdToGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *result; // rax

  result = a2;
  *a2 = Microsoft_Windows_Networking_ProviderId;
  *(_QWORD *)a2 = a1;
  return result;
}
