/*
 * XREFs of IPSecIsSaPeerSupportsGuaranteeEncryption @ 0x1C022A29C
 * Callers:
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018B848 (IPSecSetAleIPSecInboundSecurityState.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaPeerSupportsGuaranteeEncryption(__int64 a1)
{
  return *(_DWORD *)(a1 + 504) & 0x20;
}
