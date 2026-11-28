/*
 * XREFs of IppCleanupLocalAddress @ 0x1C00A9A2C
 * Callers:
 *     IppDereferenceLocalMulticastAddress @ 0x1C000124C (IppDereferenceLocalMulticastAddress.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     IppFreePacket @ 0x1C001FE70 (IppFreePacket.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IpNlpDereferenceNextHop @ 0x1C002C260 (IpNlpDereferenceNextHop.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AA70 (IppEnumerateInterfaceAddresses.c)
 *     WfpAlepEndpointCleanup @ 0x1C003D3F0 (WfpAlepEndpointCleanup.c)
 *     IpNlpDereferenceLocalAddress @ 0x1C003DE20 (IpNlpDereferenceLocalAddress.c)
 *     Ipv6EnumerateAllPaths @ 0x1C003F1E0 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C003F7E0 (Ipv4EnumerateAllPaths.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0078DFC (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x1C0093080 (IppRundownAddressPrimitive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     CarFreeCacheAwareReference @ 0x1C00A9A80 (CarFreeCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A9AAC (IppDereferenceLocalAddressIdentifier.c)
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
