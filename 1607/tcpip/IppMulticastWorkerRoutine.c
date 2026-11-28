/*
 * XREFs of IppMulticastWorkerRoutine @ 0x1C0090BB0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  char *v2; // rbx
  unsigned __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = Context + 384;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  Context[402] &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents((KSPIN_LOCK *)Context, *((_QWORD *)Context + 90), v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents((KSPIN_LOCK *)Context, *((_QWORD *)Context + 91), v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents((KSPIN_LOCK *)Context, *((_QWORD *)Context + 92), v4, 1);
  IppDereferenceInterface(Context);
}
