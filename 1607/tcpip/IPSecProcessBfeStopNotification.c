/*
 * XREFs of IPSecProcessBfeStopNotification @ 0x1C0095760
 * Callers:
 *     IPSecBfeStateChangeCallback @ 0x1C00956F0 (IPSecBfeStateChangeCallback.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     IPSecDelayExecution @ 0x1C0211D28 (IPSecDelayExecution.c)
 */

void IPSecProcessBfeStopNotification()
{
  bool v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v2; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01D0308, &v2);
  if ( byte_1C01D0311 )
  {
    v1 = 1LL;
    v0 = dword_1C01D0300 != 0;
  }
  byte_1C01D0311 = 0;
  WfpReleaseSmallWriteLock(v1, &v2);
  if ( v0 )
  {
    while ( dword_1C01D0300 )
      IPSecDelayExecution();
  }
  if ( qword_1C01D0248 )
  {
    FwpmEngineClose0(qword_1C01D0248);
    qword_1C01D0248 = 0LL;
  }
}
