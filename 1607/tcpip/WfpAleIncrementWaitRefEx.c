/*
 * XREFs of WfpAleIncrementWaitRefEx @ 0x1C001CDF0
 * Callers:
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAleInsertEndpoint @ 0x1C0018FE0 (WfpAleInsertEndpoint.c)
 *     WfpAleAcquireTokenInformation @ 0x1C001CB8C (WfpAleAcquireTokenInformation.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C006C120 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAleAuthorizeSend @ 0x1C006C88C (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleFindRemoteEndpoint @ 0x1C0079814 (WfpAleFindRemoteEndpoint.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     WfpAlepAuthorizeAccept @ 0x1C008A610 (WfpAlepAuthorizeAccept.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimFixupRedirectRecord @ 0x1C013AF64 (TlShimFixupRedirectRecord.c)
 *     AleProxiedEndpointReferenceEndpoint @ 0x1C0144150 (AleProxiedEndpointReferenceEndpoint.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     AlepDuplicateBindRequestInspectContext @ 0x1C0145120 (AlepDuplicateBindRequestInspectContext.c)
 *     AlepDuplicateConnectRequestInspectContext @ 0x1C0145310 (AlepDuplicateConnectRequestInspectContext.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleSecureSocketAdd @ 0x1C0147450 (WfpAleSecureSocketAdd.c)
 *     WfpAlepSecureSocketAddAsync @ 0x1C0147970 (WfpAlepSecureSocketAddAsync.c)
 *     WfpAleAcquireEndpoint @ 0x1C0147F50 (WfpAleAcquireEndpoint.c)
 *     WfpAleCompleteOperation @ 0x1C0148F40 (WfpAleCompleteOperation.c)
 *     WfpAlePendOperation @ 0x1C0149490 (WfpAlePendOperation.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C014F628 (WfpAlepInsertEntryIntoLruList.c)
 *     WfpAleAcquireProcessInformation @ 0x1C01500A4 (WfpAleAcquireProcessInformation.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C01FAA9C (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     <none>
 */

char __fastcall WfpAleIncrementWaitRefEx(__int64 a1, int a2)
{
  char v2; // r9
  volatile signed __int32 v3; // r8d

  v2 = *(_BYTE *)(a1 + 5);
  while ( 1 )
  {
    v3 = *(_DWORD *)a1;
    if ( (*(_DWORD *)a1 & 2) != 0 || (v3 & 1) == 0 && (v2 || (v3 & 0xFFFFFFFC) == 0) )
      break;
    if ( v3 == _InterlockedCompareExchange(
                 (volatile signed __int32 *)a1,
                 *(_DWORD *)a1 & 3 ^ ((*(_DWORD *)a1 & 0xFFFFFFFC) + 4 * a2),
                 *(_DWORD *)a1) )
      return 1;
  }
  return 0;
}
