/*
 * XREFs of IN6_IS_ADDR_V4MAPPED @ 0x1C009F7E8
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x1C0006178 (Ipv6pConfigureIscsiInterface.c)
 *     NetioAllocateAndGetIbftTable @ 0x1C0006228 (NetioAllocateAndGetIbftTable.c)
 *     TcpGetConnectionObject @ 0x1C003B858 (TcpGetConnectionObject.c)
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 *     InetResolveSockAddrToAf @ 0x1C00693F0 (InetResolveSockAddrToAf.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C0069678 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     UdpSetDestinationEndpoint @ 0x1C0084278 (UdpSetDestinationEndpoint.c)
 *     INETADDR_ISV4MAPPED @ 0x1C00A1F04 (INETADDR_ISV4MAPPED.c)
 *     WfpAlepQuerySecurity @ 0x1C00AA0D8 (WfpAlepQuerySecurity.c)
 *     TcpBindEndpointWorkQueueRoutine @ 0x1C012FC30 (TcpBindEndpointWorkQueueRoutine.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x1C01939BC (Ipv4pConfigureIscsiRoutes.c)
 *     InetResolveSockAddrPairToPathAndAf @ 0x1C01B2080 (InetResolveSockAddrPairToPathAndAf.c)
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
