/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0051840
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 *     FlpValidateNetBufferListChain @ 0x1C0020860 (FlpValidateNetBufferListChain.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     TcpGetConnectionObject @ 0x1C003B0B4 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0043334 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     InetResolveSockAddrToAf @ 0x1C004E064 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C004E2BC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     IppEvaluateSortInformationEx @ 0x1C0051FD4 (IppEvaluateSortInformationEx.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0091518 (NetioAllocateAndGetIbftTable.c)
 *     UdpSetDestinationEndpoint @ 0x1C0097DD8 (UdpSetDestinationEndpoint.c)
 *     WfpAlepQuerySecurity @ 0x1C00BD6BC (WfpAlepQuerySecurity.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A110 (TcpBindEndpointWorkQueueRoutine.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     GetRemoteContinent @ 0x1C016DCA8 (GetRemoteContinent.c)
 *     IppFindAdjacentRows @ 0x1C016E9F8 (IppFindAdjacentRows.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C018406C (Ipv4pConfigureIscsiRoutes.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C019F880 (InetResolveSockAddrPairToPathAndAf.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_V4MAPPED(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0] && !a->u.Word[1] && !a->u.Word[2] && !a->u.Word[3] && !a->u.Word[4] && a->u.Word[5] == 0xFFFF )
    return 1;
  return result;
}
