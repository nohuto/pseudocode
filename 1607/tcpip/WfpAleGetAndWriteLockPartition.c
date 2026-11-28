/*
 * XREFs of WfpAleGetAndWriteLockPartition @ 0x1C014F328
 * Callers:
 *     LruCleanupDpcRoutine @ 0x1C0016290 (LruCleanupDpcRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAleActivatePendedEndpoint @ 0x1C014F0B8 (WfpAleActivatePendedEndpoint.c)
 *     WfpAleCloseRemoteEndpointConnection @ 0x1C014F1A4 (WfpAleCloseRemoteEndpointConnection.c)
 *     WfpAleDeletePendedRemoteEndpoint @ 0x1C014F2A0 (WfpAleDeletePendedRemoteEndpoint.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 */

__int64 __fastcall WfpAleGetAndWriteLockPartition(int a1, struct _LOCK_STATE_EX *a2)
{
  struct _LOCK_STATE_EX *v3; // rbp
  unsigned int v4; // ebx
  __int64 v5; // rdi
  char *v6; // rcx

  v3 = a2;
  v4 = *((_DWORD *)pRemoteEndpointTable + 2);
  v5 = a1 & v4;
  v6 = (char *)pRemoteEndpointTable + 16;
  while ( 1 )
  {
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&v6[72 * v5], a2);
    if ( v4 == *((_DWORD *)pRemoteEndpointTable + 2) )
      break;
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 9 * v5 + 2, v3);
    a2 = v3;
    v6 = (char *)pRemoteEndpointTable + 16;
    v4 = *((_DWORD *)pRemoteEndpointTable + 2);
    v5 = a1 & v4;
  }
  return (unsigned int)v5;
}
