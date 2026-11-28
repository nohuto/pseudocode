/*
 * XREFs of IPSecIsSaRequireEncryption @ 0x1C01EB87C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C016AEBC (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaRequireEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 464) & 0x8000;
}
