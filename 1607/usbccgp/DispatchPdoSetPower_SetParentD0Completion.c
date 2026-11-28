/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x1C00025F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00056C0 (WPP_RECORDER_SF_qd.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0013388 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(char *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  _IRP *v4; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // r14
  PIRP v9; // rax
  int v10; // edx
  _IRP *v11; // rbp
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r8
  _QWORD *v15; // rdx
  char v16; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)PeekContext + 29);
  v4 = Tag;
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 )
  {
    v16 = (char)Tag;
    LOBYTE(Tag) = 4;
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1376),
      (_DWORD)Tag,
      3,
      62,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)PeekContext + 28),
      v16);
  }
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  v8 = *((_QWORD *)PeekContext + 29);
  v9 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v11 = v9;
  if ( v9 )
  {
    v9->IoStatus.Status = 0;
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(v8 + 1376),
      v10,
      7,
      33,
      (__int64)&WPP_5b0b062ea6e835a6aedf3a6795cfa37a_Traceguids,
      (char)v9,
      0);
    IofCompleteRequest(v11, 0);
    UsbcReleaseRemoveLock(v8, v11);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), v11, 0x20u);
  }
  if ( *(_BYTE *)(v3 + 1370) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, v4, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(v4);
    v4->IoStatus.Status = 0;
    IofCompleteRequest(v4, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    v12 = *(_QWORD **)(v3 + 232);
    if ( v12 != (_QWORD *)(v3 + 232) )
    {
      while ( 1 )
      {
        v13 = v12 - 1;
        if ( (_IRP *)v12[3] == v4 )
          break;
        v12 = (_QWORD *)*v12;
        if ( v12 == (_QWORD *)(v3 + 232) )
          goto LABEL_13;
      }
      v14 = (_QWORD *)*v12;
      v15 = (_QWORD *)v13[2];
      if ( *(_QWORD **)(*v12 + 8LL) != v12 || (_QWORD *)*v15 != v12 )
        __fastfail(3u);
      *v15 = v14;
      v14[1] = v15;
      ExFreePoolWithTag(v13, 0x43627355u);
    }
LABEL_13:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), v4, 0x20u);
  }
}
