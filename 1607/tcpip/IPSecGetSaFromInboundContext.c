/*
 * XREFs of IPSecGetSaFromInboundContext @ 0x1C020D030
 * Callers:
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromInboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 8);
}
