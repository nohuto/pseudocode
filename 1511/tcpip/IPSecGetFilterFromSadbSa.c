/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C01F68E0
 * Callers:
 *     IPsecIsLocalIPAddrLower @ 0x1C01F4418 (IPsecIsLocalIPAddrLower.c)
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C01F5BE8 (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C01F660C (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C01FD878 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C01FDB1C (IPSecRekeyOutboundSa.c)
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
