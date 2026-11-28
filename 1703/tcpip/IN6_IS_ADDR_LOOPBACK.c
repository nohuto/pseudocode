/*
 * XREFs of IN6_IS_ADDR_LOOPBACK @ 0x1C000571C
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     Ipv6UnicastAddressScope @ 0x1C00054B8 (Ipv6UnicastAddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     Icmpv4pHandleError @ 0x1C00058A8 (Icmpv4pHandleError.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003A260 (IpNlpReferenceLocalAddress.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0044018 (WfpAlepAuthorizeConnect.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C0051450 (IppCreateSortedAddressPairsEx.c)
 *     IppCanonicalizeScopeId @ 0x1C0051874 (IppCanonicalizeScopeId.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x1C0056B0C (WfpAlepReauthorizeOutboundConnection.c)
 *     UdpEnumerateEndpoints @ 0x1C007B1AC (UdpEnumerateEndpoints.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C0089300 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 *     TcpFindAndReferenceLocalDestinationAddress @ 0x1C00B5AB0 (TcpFindAndReferenceLocalDestinationAddress.c)
 *     IppGetExternalScopeId @ 0x1C00BC2A0 (IppGetExternalScopeId.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0167EF4 (IppSetAllNeighborParametersHelper.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IpSetAllProxyNeighborParameters @ 0x1C01729C0 (IpSetAllProxyNeighborParameters.c)
 *     IppIsInvalidSourceAddressStrict @ 0x1C017485C (IppIsInvalidSourceAddressStrict.c)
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
