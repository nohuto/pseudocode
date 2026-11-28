/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C02079FC
 * Callers:
 *     IPsecIsLocalIPAddrLower @ 0x1C0205520 (IPsecIsLocalIPAddrLower.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C0206D0C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C020772C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C020E9B8 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C020EC58 (IPSecRekeyOutboundSa.c)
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
