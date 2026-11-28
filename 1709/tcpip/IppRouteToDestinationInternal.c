/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C017AABC
 * Callers:
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C017AC3C (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0193A90 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C0195E38 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01963F4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01968D4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C019EC80 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppGetScopeId @ 0x1C00047E0 (IppGetScopeId.c)
 *     IppRouteToDestination @ 0x1C016BBE0 (IppRouteToDestination.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, IN6_ADDR *a2, __int64 a3, __int64 a4, __int64 *a5)
{
  unsigned int ScopeId; // eax
  int v11; // [rsp+28h] [rbp-30h]
  int v12; // [rsp+30h] [rbp-28h]
  int v13; // [rsp+38h] [rbp-20h]

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, a3, a4, v11, v12, v13, a5);
}
