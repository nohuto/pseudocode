/*
 * XREFs of IPSecIsSaUDPESP @ 0x1C0207C84
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C01FFA7C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecSignalPacketCompleteInbound @ 0x1C02013EC (IPSecSignalPacketCompleteInbound.c)
 *     IpSecIsIcmpNeeded @ 0x1C02056F8 (IpSecIsIcmpNeeded.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C0205938 (IPSecNsProcessInboundSecurePacket.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPSecCanOffloadV1 @ 0x1C0213A64 (IPSecCanOffloadV1.c)
 *     IPSecFillOffloadAddSaV1 @ 0x1C0213DA4 (IPSecFillOffloadAddSaV1.c)
 *     IPSecCanOffloadV2 @ 0x1C021417C (IPSecCanOffloadV2.c)
 *     IPSecFillOffloadAddSaV2 @ 0x1C021447C (IPSecFillOffloadAddSaV2.c)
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
