/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C0078394
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C000BE84 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0010518 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00121C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     WfpAleInsertEndpoint @ 0x1C001AAC0 (WfpAleInsertEndpoint.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0055BA0 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleAcquireTokenInformation @ 0x1C0077D08 (WfpAleAcquireTokenInformation.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C007A820 (WfpAleFindRemoteEndpoint.c)
 *     WfpAleStreamLayerChanged @ 0x1C007E2AC (WfpAleStreamLayerChanged.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimFixupRedirectRecord @ 0x1C0139B1C (TlShimFixupRedirectRecord.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0142F60 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0143F40 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0144130 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C0146354 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0146818 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C0146E1C (WfpAleAcquireEndpoint.c)
 *     WfpAleCompleteOperation @ 0x1C0147E30 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0148490 (WfpAlePendOperation.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C014E57C (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleAcquireProcessInformation @ 0x1C014F350 (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C02103C8 (IPsecPacketStateCloneOutbound.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C0210AEC (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  unsigned int v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || v3 < 4) )
      break;
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 *(_DWORD *)a1 & 3 | ((*(_DWORD *)a1 & 0xFFFFFFFC) + 4 * a2),
                 *(_DWORD *)a1) )
      return 1;
  }
  return 0;
}
