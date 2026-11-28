/*
 * XREFs of IPSecGetSaNapContext @ 0x1C021BBA8
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C017DA2C (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
