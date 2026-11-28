/*
 * XREFs of AleReleaseEndpointLock @ 0x1C013ED18
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C022E6F4 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 *     IPSecAttemptOffload @ 0x1C0238A28 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C02397B0 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0239FF0 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C023A11C (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C023A188 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall AleReleaseEndpointLock(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLock(a2);
}
