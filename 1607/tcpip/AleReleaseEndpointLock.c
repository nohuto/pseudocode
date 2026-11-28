/*
 * XREFs of AleReleaseEndpointLock @ 0x1C0068020
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     WfpAlepEndpointCleanup @ 0x1C0066D80 (WfpAlepEndpointCleanup.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0 (WfpAlepFreeRemoteEndpointsForEndpointContext.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 *     WfpAleEnumEndpoints @ 0x1C0148568 (WfpAleEnumEndpoints.c)
 *     WfpRepartitionRemoteEndPointbHashTable @ 0x1C014F6CC (WfpRepartitionRemoteEndPointbHashTable.c)
 *     IPSecAttemptOffload @ 0x1C02104A4 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02111A0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0211998 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0211AB8 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C0211B28 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
