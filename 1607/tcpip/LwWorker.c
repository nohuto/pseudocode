/*
 * XREFs of LwWorker @ 0x1C0140CF0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     LwDequeueAll @ 0x1C0140A90 (LwDequeueAll.c)
 *     LwUninitializeQueueEx @ 0x1C0140CAC (LwUninitializeQueueEx.c)
 */

void __fastcall LwWorker(PDEVICE_OBJECT DeviceObject, __int64 **Context)
{
  __int64 **i; // rcx
  _QWORD *v5; // rdi
  _QWORD *v6; // rdx

  for ( i = Context; ; i = Context )
  {
    v6 = (_QWORD *)LwDequeueAll(i);
    if ( !v6 )
      break;
    do
    {
      if ( *((_DWORD *)Context + 12) )
        v5 = 0LL;
      else
        v5 = (_QWORD *)*v6;
      ((void (__fastcall *)(PDEVICE_OBJECT))Context[7])(DeviceObject);
      v6 = v5;
    }
    while ( v5 );
  }
  if ( !*((_BYTE *)Context + 33) && *((_BYTE *)Context + 104) == 1 )
    LwUninitializeQueueEx((PIO_WORKITEM *)Context);
}
