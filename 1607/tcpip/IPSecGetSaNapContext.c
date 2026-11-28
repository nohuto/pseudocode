/*
 * XREFs of IPSecGetSaNapContext @ 0x1C01FC71C
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0177CF8 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
