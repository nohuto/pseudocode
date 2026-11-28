/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C00BB440
 * Callers:
 *     Ipv4pHandleEchoRequest @ 0x1C00BB1C0 (Ipv4pHandleEchoRequest.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016FC34 (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0184FC0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0185578 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C018D7C0 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C008B3B0 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C00BB4A8 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(int a1, __int64 a2, unsigned int *a3, __int64 a4)
{
  int v6; // edi
  int v7; // esi
  int ScopeId; // eax

  v6 = (int)a3;
  v7 = a2;
  ScopeId = IppGetScopeId(a3, a2);
  return IppRouteToDestination(a1, v7, ScopeId, v6, a4);
}
