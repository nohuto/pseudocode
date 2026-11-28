/*
 * XREFs of CompleteAllPdoWaitWakeIrps @ 0x1C0011004
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C00028B0 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x1C0010C00 (CallbackFdoWaitWake.c)
 *     CheckParentWaitWake @ 0x1C0010EEC (CheckParentWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C00122C0 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     IdleFinishCompletionWorker @ 0x1C0005350 (IdleFinishCompletionWorker.c)
 *     AllocateWorker @ 0x1C00073C0 (AllocateWorker.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6A0 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0010DE4 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0010EEC (CheckParentWaitWake.c)
 */

void __fastcall CompleteAllPdoWaitWakeIrps(char *Context, int a2)
{
  void *v2; // r14
  char v3; // r12
  __int64 v4; // r15
  __int64 i; // rdi
  _LIST_ENTRY *v7; // rsi
  PIRP v8; // rax
  _LIST_ENTRY *v9; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  KIRQL v11; // r13
  int v12; // edx
  void *v13; // rax
  __int64 *v14; // rax
  __int64 *v15; // rcx
  _IRP *v16; // rsi
  _QWORD *v17; // rax
  KIRQL v18; // si
  int v19; // edx
  __int64 v20; // [rsp+38h] [rbp-18h]
  __int64 *v21; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v22; // [rsp+48h] [rbp-8h]

  v2 = 0LL;
  v22 = (_LIST_ENTRY *)&v21;
  v3 = 0;
  v4 = 0LL;
  v21 = (__int64 *)&v21;
  for ( i = 0LL; (unsigned int)i < **((_DWORD **)Context + 16); i = (unsigned int)(i + 1) )
  {
    v7 = (_LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 16) + 8 * i + 8) + 64LL) + 8LL);
    v8 = IoCsqRemoveNextIrp(
           (PIO_CSQ)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)Context + 16) + 8 * i + 8) + 64LL) + 40LL),
           v7);
    if ( v8 )
    {
      v8->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v7;
      v9 = v22;
      p_ListEntry = &v8->Tail.Overlay.ListEntry;
      p_ListEntry->Flink = (_LIST_ENTRY *)&v21;
      p_ListEntry->Blink = v9;
      if ( (__int64 **)v9->Flink != &v21 )
        __fastfail(3u);
      v9->Flink = p_ListEntry;
      v22 = p_ListEntry;
    }
  }
  v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  LOBYTE(v12) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v12, 3, 22, (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids);
  v13 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v13 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v2 = v13;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v11);
  while ( 1 )
  {
    v14 = v21;
    if ( v21 == (__int64 *)&v21 )
      break;
    v15 = (__int64 *)*v21;
    if ( (__int64 **)v21[1] != &v21 || (__int64 *)v15[1] != v21 )
      __fastfail(3u);
    v21 = (__int64 *)*v21;
    v16 = (_IRP *)(v14 - 21);
    v15[1] = (__int64)&v21;
    v16->IoStatus.Status = a2;
    v17 = (_QWORD *)*(v14 - 6);
    v16->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
    if ( Context[1362] )
    {
      CancelRemoteWakeNotificationIrp(v17, v16);
    }
    else
    {
      LODWORD(v20) = a2;
      WPP_RECORDER_SF_qqd(
        *((_QWORD *)Context + 171),
        4u,
        3u,
        0x17u,
        (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
        v16,
        v17[28],
        v20);
      IofCompleteRequest(v16, 0);
      UsbcReleaseRemoveLock((__int64)Context, (__int64)v16);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v16, 0x20u);
    }
  }
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v19 = *((_DWORD *)Context + 307);
  if ( (v19 & 0x20) != 0 )
  {
    v4 = *((_QWORD *)Context + 154);
    *((_QWORD *)Context + 154) = 0LL;
    v3 = 1;
    *((_DWORD *)Context + 307) = v19 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v18);
  if ( v3 && (int)AllocateWorker((__int64)Context, IdleFinishCompletionWorker, v4) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v4);
  CheckParentWaitWake((unsigned __int8 *)Context);
  if ( v2 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v2);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v2, 0x20u);
  }
}
