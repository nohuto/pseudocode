/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C021BA80
 * Callers:
 *     IPsecIsLocalIPAddrLower @ 0x1C0219434 (IPsecIsLocalIPAddrLower.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C021ACFC (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C021B7E0 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C02231C0 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0223474 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(__int64 a1, _OWORD *a2)
{
  *a2 = *(_OWORD *)(a1 + 936);
  a2[1] = *(_OWORD *)(a1 + 952);
  a2[2] = *(_OWORD *)(a1 + 968);
  a2[3] = *(_OWORD *)(a1 + 984);
}
