/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C022164C
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C017DB70 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
