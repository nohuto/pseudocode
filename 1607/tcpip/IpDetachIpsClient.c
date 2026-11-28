/*
 * XREFs of IpDetachIpsClient @ 0x1C016B370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall IpDetachIpsClient(PIO_WORKITEM *Context)
{
  IoQueueWorkItem(Context[14], IppDetachIpsClientCompleteWorkerRoutine, DelayedWorkQueue, Context);
  return 259LL;
}
