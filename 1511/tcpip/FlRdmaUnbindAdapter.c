/*
 * XREFs of FlRdmaUnbindAdapter @ 0x1C017F010
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpUninitializeProviderInterfaces @ 0x1C009930C (FlpUninitializeProviderInterfaces.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     FlpRemoveInterface @ 0x1C009C744 (FlpRemoveInterface.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C017F21C (FlRdmapLogInterfaceEvent.c)
 *     FlRdmapNsiInitNotification @ 0x1C017F440 (FlRdmapNsiInitNotification.c)
 */

__int64 __fastcall FlRdmaUnbindAdapter(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  char inited; // bl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  RtlAcquireWriteLock(a2 + 40, &LockHandle);
  *(_DWORD *)(a2 + 148) |= 8u;
  inited = FlRdmapNsiInitNotification(a2, 2LL, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  FlRdmapLogInterfaceEvent(a2, 1LL, 0LL);
  if ( inited )
    IoQueueWorkItem(*(PIO_WORKITEM *)(a2 + 96), FlRdmapNSINotificationWorkerRoutine, DelayedWorkQueue, (PVOID)a2);
  FlpUninitializeProviderInterfaces(a2);
  FlRdmapLogInterfaceEvent(a2, 2LL, 0LL);
  if ( NdisCloseAdapterEx(*(NDIS_HANDLE *)(a2 + 1024)) == 259 )
    KeWaitForSingleObject((PVOID)(a2 + 120), UserRequest, 0, 0, 0LL);
  FlpRemoveInterface(v2 + 544, a2);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 56), 0xFFFFFFFF) == 1 )
    FlpDestroyInterface((char *)a2);
  return 0LL;
}
