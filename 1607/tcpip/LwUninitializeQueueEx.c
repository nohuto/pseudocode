/*
 * XREFs of LwUninitializeQueueEx @ 0x1C0140CAC
 * Callers:
 *     LwUninitializeQueue @ 0x1C0140C88 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0140CF0 (LwWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUninitializeQueueEx(PIO_WORKITEM *a1)
{
  IoUninitializeWorkItem(a1[5]);
  ExFreePoolWithTag(a1[5], 0x6957714Cu);
  a1[5] = 0LL;
  ExFreePoolWithTag(a1, 0x6957714Cu);
}
