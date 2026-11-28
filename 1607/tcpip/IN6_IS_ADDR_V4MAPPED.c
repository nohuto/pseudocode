/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C0057674
 * Callers:
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 *     TcpSetConnectionObject @ 0x1C00576DC (TcpSetConnectionObject.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0057F6C (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpGetConnectionObject @ 0x1C0067804 (TcpGetConnectionObject.c)
 *     TcpResolveConnectRequestToPathAndAf @ 0x1C0070D54 (TcpResolveConnectRequestToPathAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     InetResolveSockAddrToAf @ 0x1C0080F10 (InetResolveSockAddrToAf.c)
 *     UdpSetDestinationEndpoint @ 0x1C0083AC4 (UdpSetDestinationEndpoint.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C009EE80 (NetioAllocateAndGetIbftTable.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C009EF50 (Ipv6pConfigureIscsiInterface.c)
 *     IppEvaluateSortInformationEx @ 0x1C00A4448 (IppEvaluateSortInformationEx.c)
 *     WfpAlepQuerySecurity @ 0x1C00C20F8 (WfpAlepQuerySecurity.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012A4A0 (TcpBindEndpointWorkQueueRoutine.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppFindAdjacentRows @ 0x1C0169974 (IppFindAdjacentRows.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C017E724 (Ipv4pConfigureIscsiRoutes.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C0195DB4 (InetResolveSockAddrPairToPathAndAf.c)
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
