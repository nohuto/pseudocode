/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C001ABD0
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0040B70 (IpNlpQueryPathInfomation.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C00410B0 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00413A0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     TcpUpdateFastopenKey @ 0x1C00606BC (TcpUpdateFastopenKey.c)
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0075E00 (Ipv6GetAllRouterInformation.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     WfpAleStreamLayerChanged @ 0x1C007E2AC (WfpAleStreamLayerChanged.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C0082D78 (InetCreateOrReferenceCompartmentById.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C00921B4 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C009222C (Ipv6pResetAutoConfiguredRoutes.c)
 *     TcpRepartitionState @ 0x1C0098748 (TcpRepartitionState.c)
 *     TcpDeleteTcbWithSource @ 0x1C00A4918 (TcpDeleteTcbWithSource.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00AA340 (Ipv4pResetAutoConfiguredRoutes.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00AFBE0 (IppUpdateLocalityRttWorker.c)
 *     IppGarbageCollectPaths @ 0x1C00B6C84 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C00B6E5C (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C00B7350 (IppValidatePaths.c)
 *     TcpCleanupPartitionModule @ 0x1C012716C (TcpCleanupPartitionModule.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0129258 (TcpGetAndWriteLockPartition.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0145C14 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C014744C (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C015C348 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C0161BD8 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C01634B4 (IppUninitializePathSet.c)
 *     IppValidatePath @ 0x1C0163B08 (IppValidatePath.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C0183B04 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C01881F4 (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C01886C4 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C019FCC8 (InetDereferenceCompartmentById.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireScalableWriteLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  int v3; // r8d
  _DWORD *v4; // rdx

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a1, a2);
  v3 = 0;
  if ( *(int *)(a1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(a1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(a1 + 8) );
  }
}
