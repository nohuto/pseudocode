/*
 * XREFs of FlDetachClient @ 0x1C019F030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall FlDetachClient(__int64 a1)
{
  __int64 v1; // r9

  v1 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(*(_QWORD *)(v1 + 304) + 16LL) = *(_QWORD *)(a1 + 24);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v1 + 616), FlpDetachClientWorkerRoutine, DelayedWorkQueue, (PVOID)v1);
  return 259LL;
}
