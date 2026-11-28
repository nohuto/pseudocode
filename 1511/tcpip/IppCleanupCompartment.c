/*
 * XREFs of IppCleanupCompartment @ 0x1C015CA44
 * Callers:
 *     WfpAleAuthorizeAccept @ 0x1C000BF60 (WfpAleAuthorizeAccept.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C000F720 (AlepFillEdgeInterfaceRelatedFields.c)
 *     TlShimOptionalReauthorizeConnection @ 0x1C0012BC0 (TlShimOptionalReauthorizeConnection.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0017A84 (WfpAleInsertRemoteEndpoint.c)
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C002CD90 (IppProtocolGetNextExpirationTick.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IppCreateSortedAddressPairs @ 0x1C0033D74 (IppCreateSortedAddressPairs.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     WfpAlepAuthorizeAccept @ 0x1C00532F0 (WfpAlepAuthorizeAccept.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppDereferenceCompartment @ 0x1C006124C (IppDereferenceCompartment.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     IpGetAllRouteParameters @ 0x1C006A450 (IpGetAllRouteParameters.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0073500 (IpGetAllSubInterfaceParameters.c)
 *     IpNlpQuerySessionInfo @ 0x1C0073EC0 (IpNlpQuerySessionInfo.c)
 *     IpEnumerateAllInterfaces @ 0x1C0075C10 (IpEnumerateAllInterfaces.c)
 *     IpNlpDereferenceCompartment @ 0x1C0076FB0 (IpNlpDereferenceCompartment.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00775C0 (IpGetAllInterfaceHopParameters.c)
 *     IppEnumerateAllAddresses @ 0x1C0098930 (IppEnumerateAllAddresses.c)
 *     IpGetAllCompartmentParameters @ 0x1C0098C00 (IpGetAllCompartmentParameters.c)
 * Callees:
 *     IppUninitializePathSet @ 0x1C0156684 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C015CC3C (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0162D74 (IppUninitializeMfeSet.c)
 */

void __fastcall IppCleanupCompartment(__int64 a1)
{
  IppUninitializeIprLockedSet(a1 + 192);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 592));
  *(_DWORD *)(a1 + 672) = 0;
  IppUninitializePathSet(a1 + 768);
  IppUninitializePathSet(a1 + 1216);
  IppUninitializeMfeSet(*(_QWORD *)(a1 + 712));
  NetioShutdownWorkQueue(a1 + 48);
  if ( !*(_QWORD *)(a1 + 1688) )
    ExFreePoolWithTag(*(PVOID *)(a1 + 1680), 0);
  ExFreePoolWithTag((PVOID)a1, 0);
}
