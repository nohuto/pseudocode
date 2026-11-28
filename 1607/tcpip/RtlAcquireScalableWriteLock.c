/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C005D540
 * Callers:
 *     TcpUpdateFastopenKey @ 0x1C0002204 (TcpUpdateFastopenKey.c)
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 *     IpNlpQueryPathInfomation @ 0x1C0059A20 (IpNlpQueryPathInfomation.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C005A160 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C005A1B0 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     WfpAleStreamLayerChanged @ 0x1C007CB20 (WfpAleStreamLayerChanged.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C007CC40 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     InetCreateOrReferenceCompartmentById @ 0x1C008DD90 (InetCreateOrReferenceCompartmentById.c)
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 *     TcpDeleteTcbWithSource @ 0x1C009190C (TcpDeleteTcbWithSource.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C00AC484 (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C00AC740 (IppGarbageCollectPaths.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00B0BDC (Ipv6pResetAutoConfiguredRoutes.c)
 *     IppValidatePaths @ 0x1C00B2ED0 (IppValidatePaths.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00BD4E0 (IppUpdateLocalityRttWorker.c)
 *     TcpCleanupPartitionModule @ 0x1C0127DAC (TcpCleanupPartitionModule.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0129890 (TcpGetAndWriteLockPartition.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C0148568 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0158F68 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C015F904 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C0161064 (IppUninitializePathSet.c)
 *     IppValidatePath @ 0x1C0161470 (IppValidatePath.c)
 *     IppUpdateNextHop @ 0x1C016A8EC (IppUpdateNextHop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017D46C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0182384 (Ipv6pUpdatePathMtu.c)
 *     InetDereferenceCompartmentById @ 0x1C0196158 (InetDereferenceCompartmentById.c)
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
