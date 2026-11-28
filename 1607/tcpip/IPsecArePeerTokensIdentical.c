/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x1C02089D4
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C01757AC (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecComparePeerTokens @ 0x1C0208B24 (IPsecComparePeerTokens.c)
 *     IPSecScoreMatch @ 0x1C020BFB8 (IPSecScoreMatch.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && !memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2);
}
