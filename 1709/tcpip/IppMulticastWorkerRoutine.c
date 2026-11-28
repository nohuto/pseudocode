/*
 * XREFs of IppMulticastWorkerRoutine @ 0x1C001CD00
 * Callers:
 *     <none>
 * Callees:
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  char *v2; // rbx
  __int64 v4; // r9
  unsigned __int64 v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = Context + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  Context[402] &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  LOBYTE(v4) = 1;
  v5 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *((_QWORD *)Context + 90), (unsigned int)v5, v4);
  LOBYTE(v6) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *((_QWORD *)Context + 91), (unsigned int)v5, v6);
  LOBYTE(v7) = 1;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, *((_QWORD *)Context + 92), (unsigned int)v5, v7);
  if ( *((int *)Context + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(*((PIO_WORKITEM *)Context + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, Context);
}
