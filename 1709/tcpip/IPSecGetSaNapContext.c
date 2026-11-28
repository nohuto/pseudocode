/*
 * XREFs of IPSecGetSaNapContext @ 0x1C022A0B0
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018B848 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaNapContext(__int64 a1)
{
  return *(unsigned int *)(a1 + 220);
}
