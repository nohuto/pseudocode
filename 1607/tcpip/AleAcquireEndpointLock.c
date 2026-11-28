/*
 * XREFs of AleAcquireEndpointLock @ 0x1C01391D0
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 *     WfpAleEnumEndpoints @ 0x1C0148568 (WfpAleEnumEndpoints.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C014F6CC (WfpRepartitionRemoteEndPointbHashTable.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall AleAcquireEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  return RtlAcquireWriteLock(a1, a2);
}
