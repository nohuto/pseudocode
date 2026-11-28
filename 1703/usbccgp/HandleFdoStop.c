/*
 * XREFs of HandleFdoStop @ 0x1C00101C8
 * Callers:
 *     DispatchFdoPnp @ 0x1C0021750 (DispatchFdoPnp.c)
 * Callees:
 *     ParentCloseConfiguration @ 0x1C000F0B0 (ParentCloseConfiguration.c)
 *     CancelParentWaitWakeArg @ 0x1C0011FCC (CancelParentWaitWakeArg.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 */

__int64 __fastcall HandleFdoStop(__int64 a1, __int64 a2)
{
  int v4; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  v4 = *(_DWORD *)(a1 + 12);
  if ( v4 == 4 )
    *(_DWORD *)(a1 + 12) = 5;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 == 4 )
  {
    CancelParentWaitWakeArg(a1, (unsigned int)_InterlockedExchange((volatile __int32 *)(a1 + 392), 1));
    WaitForSignal((PVOID)(a1 + 288));
    ParentCloseConfiguration(a1);
  }
  *(_DWORD *)(a2 + 48) = 0;
  return 0LL;
}
