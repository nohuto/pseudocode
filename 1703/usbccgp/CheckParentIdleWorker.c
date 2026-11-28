/*
 * XREFs of CheckParentIdleWorker @ 0x1C0003570
 * Callers:
 *     <none>
 * Callees:
 *     CancelFdoIdleIrp @ 0x1C0003810 (CancelFdoIdleIrp.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045B0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qLL @ 0x1C0004660 (WPP_RECORDER_SF_qLL.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005AB0 (WPP_RECORDER_SF_qd.c)
 *     EnableIdleTimer @ 0x1C0006CF4 (EnableIdleTimer.c)
 *     PretendToSubmitParentIdleIrp @ 0x1C0007DD8 (PretendToSubmitParentIdleIrp.c)
 *     ChangeIdleState @ 0x1C0013648 (ChangeIdleState.c)
 *     DisableIdleTimer @ 0x1C00137BC (DisableIdleTimer.c)
 *     SubmitParentIdleIrp @ 0x1C0013988 (SubmitParentIdleIrp.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
 *     PauseIdleTimer @ 0x1C0021B90 (PauseIdleTimer.c)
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
  int v10; // edx
  int v11; // eax
  int v12; // r9d
  IO_WORKITEM_ROUTINE **v13; // rax
  IO_WORKITEM_ROUTINE **v14; // rcx
  IO_WORKITEM_ROUTINE *v15; // r8
  IO_WORKITEM_ROUTINE ***v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r8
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
      goto LABEL_14;
  }
  if ( *((_DWORD *)Context + 172) == 1 )
  {
LABEL_14:
    v9 = *((_DWORD *)Context + 172);
    v12 = 22;
LABEL_15:
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qd(
      *((_QWORD *)Context + 171),
      v5,
      7,
      v12,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      *((_QWORD *)Context + 82),
      v9);
    KeReleaseSpinLock(v2, i);
    goto LABEL_16;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 19, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  if ( *((_DWORD *)Context + 172) == 2 )
  {
    KeReleaseSpinLock(v2, i);
    DisableIdleTimer(Context, v17, 1346586964LL);
    if ( !Context[1376] )
      WaitForSignal(Context + 960);
    LOBYTE(v18) = 1;
    EnableIdleTimer(Context, v18, 1346586964LL);
    i = KeAcquireSpinLockRaiseToDpc(v2);
  }
  v9 = *((_DWORD *)Context + 172);
  if ( v9 )
  {
    v12 = 21;
    goto LABEL_15;
  }
  LOBYTE(v5) = 4;
  WPP_RECORDER_SF_(*((_QWORD *)Context + 171), v5, 7, 20, (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids);
  LOBYTE(v10) = 4;
  WPP_RECORDER_SF_qLL(
    *((_QWORD *)Context + 171),
    v10,
    7,
    55,
    (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
    *((_QWORD *)Context + 4),
    *((_DWORD *)Context + 172),
    1);
  if ( *((_DWORD *)Context + 172) == 5 )
  {
    *((_DWORD *)Context + 172) = 1;
    KeSetEvent((PRKEVENT)(Context + 872), 0, 0);
  }
  *((_DWORD *)Context + 172) = 1;
  KeResetEvent((PRKEVENT)Context + 40);
  KeReleaseSpinLock(v2, i);
  if ( Context[442] != 1 && Context[440] )
    v11 = SubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  else
    v11 = PretendToSubmitParentIdleIrp(Context, *((_QWORD *)Context + 82));
  if ( v11 < 0 )
  {
    CancelFdoIdleIrp(Context, 0LL);
    LOBYTE(v19) = 1;
    ChangeIdleState(Context, 0LL, v19);
    KeSetEvent((PRKEVENT)Context + 40, 0, 0);
  }
LABEL_16:
  KeSetEvent((PRKEVENT)Context + 32, 0, 0);
  PauseIdleTimer(Context);
  _InterlockedExchange((volatile __int32 *)Context + 246, 0);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 31, &LockHandle);
  v13 = (IO_WORKITEM_ROUTINE **)*((_QWORD *)Context + 29);
  if ( v13 != (IO_WORKITEM_ROUTINE **)(Context + 232) )
  {
    while ( 1 )
    {
      v14 = v13 - 1;
      if ( v13[3] == CheckParentIdleWorker )
        break;
      v13 = (IO_WORKITEM_ROUTINE **)*v13;
      if ( v13 == (IO_WORKITEM_ROUTINE **)(Context + 232) )
        goto LABEL_23;
    }
    v15 = *v13;
    v16 = (IO_WORKITEM_ROUTINE ***)v14[2];
    if ( *((IO_WORKITEM_ROUTINE ***)*v13 + 1) != v13 || *v16 != v13 )
      __fastfail(3u);
    *v16 = (IO_WORKITEM_ROUTINE **)v15;
    *((_QWORD *)v15 + 1) = v16;
    ExFreePoolWithTag(v14, 0x43627355u);
  }
LABEL_23:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), CheckParentIdleWorker, 0x20u);
}
