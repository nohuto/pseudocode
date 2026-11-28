/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C00AAF40
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00AAED0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C0200BE8 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v2; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01BF008, &v2);
  if ( byte_1C01BF011 )
  {
    v1 = 1LL;
    v0 = dword_1C01BF000 != 0;
  }
  byte_1C01BF011 = 0;
  WfpReleaseSmallWriteLock(v1, &v2);
  if ( v0 )
  {
    while ( dword_1C01BF000 )
      IPSecDelayExecution();
  }
  if ( qword_1C01BEF48 )
  {
    FwpmEngineClose0(qword_1C01BEF48);
    qword_1C01BEF48 = 0LL;
  }
}
