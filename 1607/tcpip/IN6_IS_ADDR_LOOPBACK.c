/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppCanonicalizeScopeId @ 0x1C0020650 (IppCanonicalizeScopeId.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     InetSetSockAddr @ 0x1C0028F7C (InetSetSockAddr.c)
 *     Icmpv4pHandleError @ 0x1C002A400 (Icmpv4pHandleError.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0057530 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     Ipv6UnicastAddressScope @ 0x1C0057610 (Ipv6UnicastAddressScope.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0077428 (WfpAlepReauthorizeOutboundConnection.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetExternalScopeId @ 0x1C00A6AC0 (IppGetExternalScopeId.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B7B4C (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C016AB50 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C016EE84 (IppIsInvalidSourceAddressStrict.c)
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall IN6_IS_ADDR_LOOPBACK(const IN6_ADDR *a)
{
  BOOLEAN result; // al

  result = 0;
  if ( !a->u.Word[0]
    && !a->u.Word[1]
    && !a->u.Word[2]
    && !a->u.Word[3]
    && !a->u.Word[4]
    && !a->u.Word[5]
    && !a->u.Word[6]
    && a->u.Word[7] == 256 )
  {
    return 1;
  }
  return result;
}
