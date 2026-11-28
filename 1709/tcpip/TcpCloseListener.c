/*
 * XREFs of TcpCloseListener @ 0x1C00902EC
 * Callers:
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0067FB0 (TcpCreateListenerInspectComplete.c)
 *     TcpTlListenerCloseEndpoint @ 0x1C00902D0 (TcpTlListenerCloseEndpoint.c)
 * Callees:
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00903D0 (TcpCloseListenerWorkQueueRoutine.c)
 *     WfpAleDisableWaitRef @ 0x1C0090E74 (WfpAleDisableWaitRef.c)
 */

__int64 __fastcall TcpCloseListener(__int64 a1, _QWORD *a2)
{
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  struct _KLOCK_QUEUE_HANDLE v10; // [rsp+20h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-20h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
  while ( *(_DWORD *)(a1 + 16) )
    ;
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
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v5, &v10);
      while ( *(_DWORD *)(v5 + 8) )
        ;
      WfpAleDisableWaitRef(v5 + 104, v6, v7, v8);
      KeReleaseInStackQueuedSpinLock(&v10);
    }
  }
  *(_QWORD *)(a1 + 128) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseListenerWorkQueue, a1 + 128);
  else
    return TcpCloseListenerWorkQueueRoutine(a1 + 128);
}
