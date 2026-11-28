/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00AC1B4
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00AC110 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C02267EC (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01E53C8, &LockHandle);
  if ( byte_1C01E53D1 )
    v0 = dword_1C01E53C0 != 0;
  byte_1C01E53D1 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C01E53C0 )
      IPSecDelayExecution();
  }
  if ( qword_1C01E5308 )
  {
    FwpmEngineClose0(qword_1C01E5308);
    qword_1C01E5308 = 0LL;
  }
}
