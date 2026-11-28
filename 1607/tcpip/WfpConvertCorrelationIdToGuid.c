/*
 * XREFs of WfpConvertCorrelationIdToGuid @ 0x1C00C6518
 * Callers:
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecInitiatorNegotiateSa @ 0x1C020E75C (IPSecInitiatorNegotiateSa.c)
 *     IPSecRekeySa @ 0x1C020EF34 (IPSecRekeySa.c)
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
