/*
 * XREFs of IppRouteToDestinationInternal @ 0x1C015E000
 * Callers:
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppRouteToDestination @ 0x1C0068DF8 (IppRouteToDestination.c)
 *     IppGetScopeId @ 0x1C0088AF8 (IppGetScopeId.c)
 */

__int64 __fastcall IppRouteToDestinationInternal(__int64 a1, IN6_ADDR *a2, unsigned int *a3, size_t a4, __int64 *a5)
{
  unsigned int ScopeId; // eax
  __int64 v11; // [rsp+28h] [rbp-30h]
  __int64 v12; // [rsp+30h] [rbp-28h]
  __int64 v13; // [rsp+38h] [rbp-20h]

  ScopeId = IppGetScopeId(a3, (__int64)a2);
  return IppRouteToDestination(a1, a2, ScopeId, (size_t)a3, a4, v11, v12, v13, a5);
}
