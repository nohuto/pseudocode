/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C016A58C
 * Callers:
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C017FD14 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0186078 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C005D3EC (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C0160EE0 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, IN6_ADDR *a2, unsigned int *a3, __int64 a4, char **a5)
{
  unsigned int ScopeId; // eax
  int v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, v11, v12, v13, a5);
}
