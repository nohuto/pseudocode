/*
 * XREFs of AleFindOriginalRedirectRecordInList @ 0x1C0143810
 * Callers:
 *     WfpAleAuthorizeConnectComplete @ 0x1C001841C (WfpAleAuthorizeConnectComplete.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0077428 (WfpAlepReauthorizeOutboundConnection.c)
 *     AleProxiedEndpointGetQueryEndpointByType @ 0x1C014404C (AleProxiedEndpointGetQueryEndpointByType.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleFindOriginalRedirectRecordInList(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return a1;
}
