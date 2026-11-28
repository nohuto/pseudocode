/*
 * XREFs of CheckParentIdleWorker @ 0x1C0003220
 * Callers:
 *     <none>
 * Callees:
 *     DisableIdleTimer @ 0x1C00020B0 (DisableIdleTimer.c)
 *     EnableIdleTimer @ 0x1C00036A0 (EnableIdleTimer.c)
 *     CancelFdoIdleIrp @ 0x1C00037D0 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00042F0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     ChangeIdleState @ 0x1C0005DF0 (ChangeIdleState.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007C98 (PretendToSubmitParentIdleIrp.c)
 *     SubmitParentIdleIrp @ 0x1C0013F88 (SubmitParentIdleIrp.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 *     PauseIdleTimer @ 0x1C0020B40 (PauseIdleTimer.c)
 */

void __fastcall CheckParentIdleWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // al
  int v5; // edx
  _DWORD *v6; // r9
  __int64 v7; // r8
  KIRQL i; // bp
  int v9; // eax
  int v10; // eax
  int v11; // r9d
  IO_WORKITEM_ROUTINE **v12; // rax
  IO_WORKITEM_ROUTINE **v13; // rcx
  IO_WORKITEM_ROUTINE *v14; // r8
  IO_WORKITEM_ROUTINE ***v15; // rdx
  __int64 v16; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  v2 = (KSPIN_LOCK *)(Context + 696);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 87);
  v6 = (_DWORD *)*((_QWORD *)Context + 16);
  v7 = 0LL;
  Context[860] = 0;
  for ( i = v4; (unsigned int)v7 < *v6; v7 = (unsigned int)(v7 + 1) )
  {
    v5 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v6[2 * v7 + 2] + 64LL) + 304LL);
    if ( (v5 & 0x17) == 0 )
      goto LABEL_12;
  }
  if ( *((_DWORD *)Context + 172) == 1 )
  {
LABEL_12:
    v9 = *((_DWORD *)Context + 172);
    v11 = 22;
LABEL_13:
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 172),
      v5,
      7,
      v11,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *((_QWORD *)Context + 82),
      v9);
    KeReleaseSpinLock(v2, i);
    goto LABEL_14;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 172), v5, 7, 19, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  if ( *((_DWORD *)Context + 172) == 2 )
  {
    KeReleaseSpinLock(v2, i);
    DisableIdleTimer((__int64)Context);
    if ( !Context[1384] )
      WaitForSignal(Context + 960);
    LOBYTE(v16) = 1;
    EnableIdleTimer(Context, v16, 1346586964LL);
    i = KeAcquireSpinLockRaiseToDpc(v2);
  }
  v9 = *((_DWORD *)Context + 172);
  if ( v9 )
  {
    v11 = 21;
    goto LABEL_13;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 172), v5, 7, 20, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  ChangeIdleState(Context, 1LL);
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock(v2, i);
  if ( Context[442] != 1 && Context[440] )
    v10 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  else
    v10 = PretendToSubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v10 < 0 )
  {
    CancelFdoIdleIrp(Context, 0LL);
    ChangeIdleState(Context, 0LL);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_14:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v12 = (IO_WORKITEM_ROUTINE **)*((_QWORD *)Context + 29);
  if ( v12 != (IO_WORKITEM_ROUTINE **)(Context + 232) )
  {
    while ( 1 )
    {
      v13 = v12 - 1;
      if ( v12[3] == CheckParentIdleWorker )
        break;
      v12 = (IO_WORKITEM_ROUTINE **)*v12;
      if ( v12 == (IO_WORKITEM_ROUTINE **)(Context + 232) )
        goto LABEL_21;
    }
    v14 = *v12;
    v15 = (IO_WORKITEM_ROUTINE ***)v13[2];
    if ( *((IO_WORKITEM_ROUTINE ***)*v12 + 1) != v12 || *v15 != v12 )
      __fastfail(3u);
    *v15 = (IO_WORKITEM_ROUTINE **)v14;
    *((_QWORD *)v14 + 1) = v15;
    ExFreePoolWithTag(v13, 0x43627355u);
  }
LABEL_21:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
