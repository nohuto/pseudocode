/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C002C290
 * Callers:
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     IppEvaluateSortInformationEx @ 0x1C002C410 (IppEvaluateSortInformationEx.c)
 *     Ipv6UnicastAddressScope @ 0x1C002DC34 (Ipv6UnicastAddressScope.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BEB0 (IpNlpReferenceLocalAddress.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     Icmpv4pHandleError @ 0x1C006A9F4 (Icmpv4pHandleError.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     UdpCreateMessageIndication @ 0x1C007F120 (UdpCreateMessageIndication.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0 (IppParseAncillaryDataForSourceAndInterface.c)
 *     UdpEnumerateEndpoints @ 0x1C00A3148 (UdpEnumerateEndpoints.c)
 *     IN6ADDR_SETSOCKADDR @ 0x1C00A4874 (IN6ADDR_SETSOCKADDR.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00A7CE8 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppGetExternalScopeId @ 0x1C00AAAA8 (IppGetExternalScopeId.c)
 *     INETADDR_ISLOOPBACK @ 0x1C01521D8 (INETADDR_ISLOOPBACK.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0172E28 (IppSetAllNeighborParametersHelper.c)
 *     IppCanonicalizeScopeId @ 0x1C017412C (IppCanonicalizeScopeId.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C017DB00 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C017FD1C (IppIsInvalidSourceAddressStrict.c)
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
