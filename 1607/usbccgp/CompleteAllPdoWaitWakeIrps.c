/*
 * XREFs of CompleteAllPdoWaitWakeIrps @ 0x1C0012794
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0002A10 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x1C0012390 (CallbackFdoWaitWake.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0013DF0 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     IdleFinishCompletionWorker @ 0x1C0005560 (IdleFinishCompletionWorker.c)
 *     AllocateWorker @ 0x1C0007E60 (AllocateWorker.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010E28 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012574 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 */

void __fastcall CompleteAllPdoWaitWakeIrps(char *Context, int a2)
{
  _DWORD *v3; // rcx
  void *v4; // r14
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  _LIST_ENTRY *v8; // rsi
  PIRP v9; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  KIRQL v12; // r13
  int v13; // edx
  void *v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // rcx
  _IRP *v17; // rsi
  _QWORD *v18; // rax
  KIRQL v19; // si
  int v20; // edx
  __int64 v21; // [rsp+38h] [rbp-18h]
  __int64 *i; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v23; // [rsp+48h] [rbp-8h]

  v3 = (_DWORD *)*((_QWORD *)Context + 16);
  v4 = 0LL;
  v23 = (_LIST_ENTRY *)&i;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  for ( i = (__int64 *)&i; (unsigned int)v7 < *v3; v7 = (unsigned int)(v7 + 1) )
  {
    v8 = (_LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 8LL);
    v9 = IoCsqRemoveNextIrp((PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 40LL), v8);
    if ( v9 )
    {
      v9->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v8;
      p_Flink = &v23->Flink;
      p_ListEntry = &v9->Tail.Overlay.ListEntry;
      if ( (__int64 **)v23->Flink != &i )
        __fastfail(3u);
      p_ListEntry->Blink = v23;
      p_ListEntry->Flink = (_LIST_ENTRY *)&i;
      *p_Flink = p_ListEntry;
      v23 = p_ListEntry;
    }
    v3 = (_DWORD *)*((_QWORD *)Context + 16);
  }
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  LOBYTE(v13) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 172), v13, 3, 22, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids);
  v14 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v14 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v4 = v14;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v12);
  while ( 1 )
  {
    v15 = i;
    if ( i == (__int64 *)&i )
      break;
    v16 = (__int64 *)*i;
    if ( (__int64 **)i[1] != &i || (__int64 *)v16[1] != i )
      __fastfail(3u);
    i = (__int64 *)*i;
    v17 = (_IRP *)(v15 - 21);
    v16[1] = (__int64)&i;
    v17->IoStatus.Status = a2;
    v18 = (_QWORD *)*(v15 - 6);
    v17->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
    if ( Context[1370] )
    {
      CancelRemoteWakeNotificationIrp(v18, v17);
    }
    else
    {
      LODWORD(v21) = a2;
      WPP_RECORDER_SF_qqd(
        *((_QWORD *)Context + 172),
        4u,
        3u,
        0x17u,
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
        v17,
        v18[28],
        v21);
      IofCompleteRequest(v17, 0);
      UsbcReleaseRemoveLock((__int64)Context, (__int64)v17);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v17, 0x20u);
    }
  }
  v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v20 = *((_DWORD *)Context + 309);
  if ( (v20 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)Context + 155);
    *((_QWORD *)Context + 155) = 0LL;
    v5 = 1;
    *((_DWORD *)Context + 309) = v20 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v19);
  if ( v5 && (int)AllocateWorker((__int64)Context, IdleFinishCompletionWorker, v6) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v6);
  CheckParentWaitWake((unsigned __int8 *)Context);
  if ( v4 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v4, 0x20u);
  }
}
