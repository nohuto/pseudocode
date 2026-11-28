/*
 * XREFs of IppCleanupLocalAddress @ 0x1C00A88AC
 * Callers:
 *     WfpAlepEndpointCleanup @ 0x1C0001DE0 (WfpAlepEndpointCleanup.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     WfpAleAuthorizeSend @ 0x1C0018D74 (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     IpNlpQueryPathInfomation @ 0x1C0028510 (IpNlpQueryPathInfomation.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C003D320 (IppFreePacket.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0060B70 (IppEnumerateInterfaceAddresses.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IpNlpDereferenceNextHop @ 0x1C0064310 (IpNlpDereferenceNextHop.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C006445C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C0078AB0 (IpNlpDereferenceLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C008F280 (IppRundownAddressPrimitive.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x1C00A88F8 (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A8920 (IppDereferenceLocalAddressIdentifier.c)
 */

__int64 __fastcall IppCleanupLocalAddress(__int64 a1)
{
  _QWORD *v2; // rdi
  __int64 v4; // rcx

  v2 = *(_QWORD **)(a1 + 8);
  if ( *(_BYTE *)(a1 + 60) == 69 )
  {
    v4 = *(_QWORD *)(a1 + 160);
    if ( v4 )
      IppDereferenceLocalAddress(v4);
  }
  IppDereferenceLocalAddressIdentifier(*v2, *(_QWORD *)(a1 + 16));
  CarFreeCacheAwareReference(*(_QWORD *)(a1 + 32));
  FsbFree(a1);
  return IppDereferenceInterface(v2);
}
