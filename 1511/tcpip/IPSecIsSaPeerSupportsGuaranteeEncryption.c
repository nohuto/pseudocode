/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C01EB870
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C016AEBC (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 464) & 0x20;
}
