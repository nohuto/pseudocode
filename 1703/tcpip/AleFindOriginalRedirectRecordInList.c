/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0142580
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0055878 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C0142E3C (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return a1;
}
