/*
 * XREFs of IppCleanupTimerManager @ 0x1C015A930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupTimerManager()
{
  KeCancelTimer(&IppTimer);
  KeFlushQueuedDpcs();
}
