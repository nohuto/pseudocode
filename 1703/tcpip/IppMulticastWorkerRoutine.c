/*
 * XREFs of IppMulticastWorkerRoutine @ 0x1C00A4A20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 */

void __fastcall IppMulticastWorkerRoutine(PDEVICE_OBJECT DeviceObject, _QWORD *Context)
{
  char *v2; // rbx
  unsigned __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = (char *)(Context + 48);
  KeAcquireInStackQueuedSpinLock(Context + 48, &LockHandle);
  while ( *((_DWORD *)v2 + 2) )
    ;
  *((_BYTE *)Context + 402) &= ~4u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[90], v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[91], v4, 1);
  IppProcessMulticastDiscoveryTimeoutEvents(Context, Context[92], v4, 1);
  IppDereferenceInterface(Context);
}
