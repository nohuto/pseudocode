/*
 * XREFs of RtlAcquireScalableWriteLock @ 0x1C0057BC0
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C0057130 (IpNlpSetPathInfo.c)
 *     WfpAleInsertEndpoint @ 0x1C0057AE0 (WfpAleInsertEndpoint.c)
 *     Ipv4pPathMtuDiscoveryTimeout @ 0x1C0077810 (Ipv4pPathMtuDiscoveryTimeout.c)
 *     Ipv6pPathMtuDiscoveryTimeout @ 0x1C0078A60 (Ipv6pPathMtuDiscoveryTimeout.c)
 *     WfpAleStreamLayerChanged @ 0x1C00838B0 (WfpAleStreamLayerChanged.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppGarbageCollectRoutes @ 0x1C00899DC (IppGarbageCollectRoutes.c)
 *     IppGarbageCollectPaths @ 0x1C0089C70 (IppGarbageCollectPaths.c)
 *     TcpRepartitionState @ 0x1C0091DF8 (TcpRepartitionState.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     IppValidatePaths @ 0x1C00A163C (IppValidatePaths.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00A2AD0 (IppUpdateLocalityRttWorker.c)
 *     Ipv6pResetAutoConfiguredRoutes @ 0x1C00A5068 (Ipv6pResetAutoConfiguredRoutes.c)
 *     TcpDeleteTcbWithSource @ 0x1C00A5624 (TcpDeleteTcbWithSource.c)
 *     Ipv4pResetAutoConfiguredRoutes @ 0x1C00A8698 (Ipv4pResetAutoConfiguredRoutes.c)
 *     TcpCleanupPartitionModule @ 0x1C01219B4 (TcpCleanupPartitionModule.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0123464 (TcpGetAndWriteLockPartition.c)
 *     WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78 (WfpAlepFindEndpointsForEDPPolicyChange.c)
 *     WfpAleEnumEndpoints @ 0x1C013F438 (WfpAleEnumEndpoints.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F048 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppFlushPaths @ 0x1C01559A8 (IppFlushPaths.c)
 *     IppUninitializePathSet @ 0x1C0156684 (IppUninitializePathSet.c)
 *     IppValidatePath @ 0x1C0156A70 (IppValidatePath.c)
 *     IppUpdateNextHop @ 0x1C015E360 (IppUpdateNextHop.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017058C (Ipv4pUpdatePathMtu.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pUpdatePathMtu @ 0x1C01756EC (Ipv6pUpdatePathMtu.c)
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
