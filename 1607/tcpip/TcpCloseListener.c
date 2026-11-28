/*
 * XREFs of TcpCloseListener @ 0x1C0084C94
 * Callers:
 *     TcpTlListenerCloseEndpoint @ 0x1C0084C80 (TcpTlListenerCloseEndpoint.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C0084DF0 (TcpCloseListenerWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C00851E0 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  _QWORD *v6; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v9; // [rsp+38h] [rbp-20h] BYREF

  RtlAcquireWriteLock(a1 + 8, &v9);
  if ( a2 )
  {
    *(_QWORD *)(a1 + 136) = *a2;
    *(_QWORD *)(a1 + 144) = a2[1];
  }
  else
  {
    *(_QWORD *)(a1 + 136) = 0LL;
  }
  v4 = *(_DWORD *)(a1 + 28);
  if ( (v4 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    *(_DWORD *)(a1 + 28) = v4 & 0xFFFFFFFD;
    if ( v5 )
    {
      if ( (*(_DWORD *)(v5 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v5 + 320) + 24LL) + 36LL));
      RtlAcquireWriteLock(v5, &LockHandle);
      WfpAleDisableWaitRef(v5 + 104);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
  }
  v6 = (_QWORD *)(a1 + 128);
  *v6 = 0LL;
  KeReleaseInStackQueuedSpinLock(&v9);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, v6);
  *v6 = 0LL;
  return TcpCloseListenerWorkQueueRoutine(v6);
}
