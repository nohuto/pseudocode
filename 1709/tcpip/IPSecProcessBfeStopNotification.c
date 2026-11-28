/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00B9344
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00B92A0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C023A3CC (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  _DWORD *v1; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01F7548, &LockHandle);
  if ( byte_1C01F7551 )
    v0 = dword_1C01F7540 != 0;
  byte_1C01F7551 = 0;
  if ( gWfpPerProContext )
  {
    v1 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v1 == 4 )
      *v1 = 0;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
  {
    while ( dword_1C01F7540 )
      IPSecDelayExecution();
  }
  if ( qword_1C01F7488 )
  {
    FwpmEngineClose0(qword_1C01F7488);
    qword_1C01F7488 = 0LL;
  }
}
