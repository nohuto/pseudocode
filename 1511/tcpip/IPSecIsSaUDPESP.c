/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C01F6B64
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C01EE998 (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C01F02DC (IPSecSignalPacketCompleteInbound.c)
 *     IpSecIsIcmpNeeded @ 0x1C01F45F4 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C01F4838 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPSecCanOffloadV1 @ 0x1C020293C (IPSecCanOffloadV1.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0202C7C (IPSecFillOffloadAddSaV1.c)
 *     IPSecCanOffloadV2 @ 0x1C0203054 (IPSecCanOffloadV2.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C0203354 (IPSecFillOffloadAddSaV2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaUDPESP(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *(_DWORD *)(a1 + 120) == 4 && (*(_WORD *)(a1 + 950) || *(_WORD *)(a1 + 948)) )
    return 1LL;
  return result;
}
