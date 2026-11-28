/*
 * XREFs of LwUninitializeQueueEx @ 0x1C01388E0
 * Callers:
 *     LwUninitializeQueue @ 0x1C01388BC (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0138920 (LwWorker.c)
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
