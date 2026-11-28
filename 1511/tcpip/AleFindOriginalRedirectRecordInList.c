/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C013B1D0
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C001BB54 (WfpAlepAuthorizeConnect.c)
 *     WfpAleAuthorizeConnectComplete @ 0x1C0033A60 (WfpAleAuthorizeConnectComplete.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056434 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C013BA04 (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return a1;
}
