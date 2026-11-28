/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C000FC90
 * Callers:
 *     IppGarbageCollectPaths @ 0x1C0001E04 (IppGarbageCollectPaths.c)
 *     IppGarbageCollectRoutes @ 0x1C0001FD8 (IppGarbageCollectRoutes.c)
 *     IppValidatePaths @ 0x1C00026E4 (IppValidatePaths.c)
 *     Ipv6pResetAutoConfiguredSettings @ 0x1C000F7C0 (Ipv6pResetAutoConfiguredSettings.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C000F838 (Ipv6pResetAutoConfiguredRoutes.c)
 *     TcpUpdateFastopenKey @ 0x1C000FA4C (TcpUpdateFastopenKey.c)
 *     TcpDeleteTcbWithSource @ 0x1C000FB4C (TcpDeleteTcbWithSource.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IpNlpSetPathInfo @ 0x1C0034120 (IpNlpSetPathInfo.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0086870 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C00868D0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     Ipv6GetAllRouterInformation @ 0x1C0098DA0 (Ipv6GetAllRouterInformation.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C009F2B0 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpRepartitionState @ 0x1C00ACB18 (TcpRepartitionState.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C00B4A60 (InetCreateOrReferenceCompartmentById.c)
 *     TcpCleanupPartitionModule @ 0x1C012A0A8 (TcpCleanupPartitionModule.c)
 *     TcpGetAndWriteLockPartition @ 0x1C012E838 (TcpGetAndWriteLockPartition.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C014F984 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C01510BC (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0166850 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C016A024 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C016BD50 (IppUninitializePathSet.c)
 *     IppValidatePath @ 0x1C016C3F8 (IppValidatePath.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     Ipv4pUpdatePathMtu @ 0x1C01924B4 (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdateDNSSL @ 0x1C019958C (Ipv6pUpdateDNSSL.c)
 *     Ipv6pUpdateRDNSS @ 0x1C0199AC4 (Ipv6pUpdateRDNSS.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C01B24AC (InetDereferenceCompartmentById.c)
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
