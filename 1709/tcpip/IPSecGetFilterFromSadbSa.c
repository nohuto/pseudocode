/*
 * XREFs of IPSecGetFilterFromSadbSa @ 0x1C0229F88
 * Callers:
 *     IPSecClearRekeyOriginalStateOnLarvalSaDeletion @ 0x1C022917C (IPSecClearRekeyOriginalStateOnLarvalSaDeletion.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C0229CD0 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C022F324 (IPsecIsLocalIPAddrLower.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 *     IPSecRekeyInboundSa @ 0x1C0236D40 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C0237028 (IPSecRekeyOutboundSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecGetFilterFromSadbSa(_OWORD *a1, _OWORD *a2)
{
  *a2 = a1[63];
  a2[1] = a1[64];
  a2[2] = a1[65];
  a2[3] = a1[66];
}
