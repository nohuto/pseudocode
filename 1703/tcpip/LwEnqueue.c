/*
 * XREFs of LwEnqueue @ 0x1C013F73C
 * Callers:
 *     WfpQueueFwdPacket @ 0x1C013D8FC (WfpQueueFwdPacket.c)
 *     WfpQueueRcvPacket @ 0x1C013DB78 (WfpQueueRcvPacket.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C017C2D8 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     LwLockQueue @ 0x1C013F8C4 (LwLockQueue.c)
 */

void __fastcall LwEnqueue(__int64 **Context, __int64 *a2)
{
  __int64 *v2; // rbx
  KIRQL v4; // si
  unsigned int v5; // eax
  unsigned int v6; // ecx
  __int64 v7; // rdx
  bool v8; // zf
  struct _IO_WORKITEM *v9; // rcx
  KSPIN_LOCK *v10; // rcx

  v2 = a2;
  LOBYTE(a2) = 1;
  v4 = LwLockQueue(Context, a2);
  *Context[1] = (__int64)v2;
  ++*((_DWORD *)Context + 22);
  Context[9] = (__int64 *)((char *)Context[9] + 1);
  v5 = *((_DWORD *)Context + 23);
  v6 = *((_DWORD *)Context + 22);
  Context[1] = v2;
  if ( v5 && v6 >= v5 )
  {
    v7 = **Context;
    **Context = 0LL;
    Context[12] = (__int64 *)((char *)Context[12] + 1);
    v8 = *((_DWORD *)Context + 12) == 1;
    Context[1] = *Context;
    *((_DWORD *)Context + 22) = 0;
    if ( v8 )
      ((void (__fastcall *)(__int64 *, __int64, _QWORD))Context[7])(Context[8], v7, 0LL);
  }
  else if ( !*((_BYTE *)Context + 32) )
  {
    Context[10] = (__int64 *)((char *)Context[10] + 1);
    v9 = (struct _IO_WORKITEM *)Context[5];
    *((_BYTE *)Context + 32) = 1;
    IoQueueWorkItem(v9, LwWorker, DelayedWorkQueue, Context);
  }
  v10 = (KSPIN_LOCK *)(Context + 3);
  if ( v4 == 2 )
    KeReleaseSpinLockFromDpcLevel(v10);
  else
    KeReleaseSpinLock(v10, v4);
}
