/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C009EAE0
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C002A818 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAuthorizeSend @ 0x1C00356D4 (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C003D140 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAleMatchStatefulEndpoint @ 0x1C003F960 (WfpAleMatchStatefulEndpoint.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008F044 (WfpAlepAuthorizeAccept.c)
 *     WfpAleStreamLayerChanged @ 0x1C009A910 (WfpAleStreamLayerChanged.c)
 *     TlShimFixupRedirectRecord @ 0x1C0141674 (TlShimFixupRedirectRecord.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C014CD30 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C014DB20 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C014DD10 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C014F984 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C014FF98 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0150478 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C0150A90 (WfpAleAcquireEndpoint.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0151878 (WfpAleFindRemoteEndpoint.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C0151F60 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleCompleteOperation @ 0x1C0152800 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0152E60 (WfpAlePendOperation.c)
 *     WfpAleAcquireTokenInformation @ 0x1C01593F0 (WfpAleAcquireTokenInformation.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01595DC (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C0227B14 (IPsecPacketStateCloneOutbound.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C022E338 (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  unsigned __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange((volatile signed __int32 *)a1, v3 + 4 * a2, v3) )
      return 1;
  }
  return 0;
}
