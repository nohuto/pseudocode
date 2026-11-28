/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C024304C
 * Callers:
 *     RssWorkQueueRoutine @ 0x1C0241CE0 (RssWorkQueueRoutine.c)
 *     RssRunLoadDistribution @ 0x1C0241DE0 (RssRunLoadDistribution.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C0241D80 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
