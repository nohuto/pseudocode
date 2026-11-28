/*
 * XREFs of WfpVpnAppTriggerBfeStateChangeCallback @ 0x1C0080B30
 * Callers:
 *     <none>
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 */

NTSTATUS __fastcall WfpVpnAppTriggerBfeStateChangeCallback(__int64 a1, int a2)
{
  NTSTATUS result; // eax
  bool v3; // bl
  char v4; // [rsp+48h] [rbp+10h] BYREF
  HANDLE engineHandle; // [rsp+50h] [rbp+18h] BYREF
  LARGE_INTEGER Interval; // [rsp+58h] [rbp+20h] BYREF

  if ( a2 == 3 )
  {
    FwpmEngineOpen0(0LL, 0xFFFFFFFF, 0LL, 0LL, &engineHandle);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v4);
    bfeSessionHandle = engineHandle;
    bfeCallEnabled = 1;
    return WfpReleaseFastWriteLock(&vpnTriggerLock, &v4);
  }
  else if ( a2 == 2 )
  {
    Interval.QuadPart = -1000000LL;
    v3 = 0;
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v4);
    if ( bfeCallEnabled )
      v3 = bfeCallCount > 0;
    result = WfpReleaseFastWriteLock(&vpnTriggerLock, &v4);
    if ( v3 )
    {
      while ( 1 )
      {
        result = bfeCallCount;
        if ( bfeCallCount <= 0 )
          break;
        KeDelayExecutionThread(0, 0, &Interval);
      }
    }
    if ( bfeSessionHandle )
    {
      result = FwpmEngineClose0(bfeSessionHandle);
      bfeSessionHandle = 0LL;
    }
  }
  return result;
}
