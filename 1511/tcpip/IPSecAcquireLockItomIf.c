/*
 * XREFs of IPSecAcquireLockItomIf @ 0x1C016B8A4
 * Callers:
 *     IPSecAttemptOffload @ 0x1C01FF374 (IPSecAttemptOffload.c)
 *     IPSecRebalanceOffloadedSas @ 0x1C0200060 (IPSecRebalanceOffloadedSas.c)
 *     IPsecInsertInSaList @ 0x1C0200858 (IPsecInsertInSaList.c)
 *     IPsecOffloadIfCapacity @ 0x1C0200978 (IPsecOffloadIfCapacity.c)
 *     IPsecRemoveFromSaList @ 0x1C02009E8 (IPsecRemoveFromSaList.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecAcquireLockItomIf(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16), a2);
}
