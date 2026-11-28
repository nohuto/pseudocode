/*
 * XREFs of LwUninitializeQueueEx @ 0x1C014955C
 * Callers:
 *     LwUninitializeQueue @ 0x1C0149538 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C01495D4 (LwWorker.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUninitializeQueueEx(_DWORD *P)
{
  bool v1; // zf
  struct _IO_WORKITEM *v3; // rcx

  v1 = P[14] == 2;
  v3 = (struct _IO_WORKITEM *)*((_QWORD *)P + 8);
  if ( !v1 )
  {
    IoUninitializeWorkItem(v3);
    v3 = (struct _IO_WORKITEM *)*((_QWORD *)P + 8);
  }
  ExFreePoolWithTag(v3, 0x6957714Cu);
  *((_QWORD *)P + 8) = 0LL;
  if ( *((_BYTE *)P + 128) == 1 )
    ExFreePoolWithTag(P, 0x6957714Cu);
}
