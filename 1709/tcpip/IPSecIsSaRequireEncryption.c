/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C022A2AC
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0187FB8 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018B848 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x8000;
}
