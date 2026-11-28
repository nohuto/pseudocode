/*
 * XREFs of IPsecArePeerTokensIdentical @ 0x1C021CB84
 * Callers:
 *     IPSecSetAleIPSecOutboundSecIdentityState @ 0x1C017B410 (IPSecSetAleIPSecOutboundSecIdentityState.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0218F84 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPsecComparePeerTokens @ 0x1C021CCE4 (IPsecComparePeerTokens.c)
 *     IPSecScoreMatch @ 0x1C022054C (IPSecScoreMatch.c)
 * Callees:
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 */

_BOOL8 __fastcall IPsecArePeerTokensIdentical(__int64 a1, __int64 a2)
{
  __int64 v2; // rax

  v2 = *(unsigned int *)(a2 + 8);
  return *(_DWORD *)(a1 + 8) == (_DWORD)v2 && !memcmp(*(const void **)(a1 + 16), *(const void **)(a2 + 16), 24 * v2);
}
