/*
 * XREFs of WfpAppTriggerPerformUpcall @ 0x1C014AAF8
 * Callers:
 *     WfpAppTriggerWorkQueueRoutine @ 0x1C014AC00 (WfpAppTriggerWorkQueueRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 */

LONG __fastcall WfpAppTriggerPerformUpcall(_DWORD *a1)
{
  _DWORD *v1; // rdi
  char v2; // bl
  int v3; // ecx
  int v4; // ebx
  LONG result; // eax
  int v6; // [rsp+20h] [rbp-10h] BYREF
  __int64 v7; // [rsp+28h] [rbp-8h]
  _DWORD *v8; // [rsp+40h] [rbp+10h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+48h] [rbp+18h] BYREF

  v8 = a1;
  v6 = 0;
  v1 = a1;
  v7 = 0LL;
  v2 = 0;
  WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
  if ( bfeCallEnabled )
  {
    ++bfeCallCount;
    v2 = 1;
    v1 = v8;
  }
  WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  if ( v2 )
  {
    v3 = v1[2];
    if ( v3 )
      v6 = (v3 != 1) + 1;
    else
      v6 = 0;
    v4 = FwppVpnTriggerEventFire0(bfeSessionHandle, &v6);
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v9);
    --bfeCallCount;
    if ( v4 >= 0 )
      vpnConnected = v1[2] <= 1u;
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v9);
  }
  WfpPoolFree((void **)&v8);
  result = _InterlockedExchangeAdd(&workItemRef, 0xFFFFFFFE) - 2;
  if ( result == 1 )
    return KeSetEvent(&shutDownEvent, 0, 0);
  return result;
}
