/*
 * XREFs of RtlReleaseWriteLockFromDpcLevel @ 0x1C013794C
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlReleaseWriteLockFromDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  KeReleaseInStackQueuedSpinLockFromDpcLevel(a2);
}
