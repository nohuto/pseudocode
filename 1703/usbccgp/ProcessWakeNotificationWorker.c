/*
 * XREFs of ProcessWakeNotificationWorker @ 0x1C0013010
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0001BDC (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C00044F0 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C0004750 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     CompleteFunctionIdleIrp @ 0x1C0008C90 (CompleteFunctionIdleIrp.c)
 *     CompletePdoWaitWakeIrp @ 0x1C0012560 (CompletePdoWaitWakeIrp.c)
 */

void __fastcall ProcessWakeNotificationWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  KIRQL v6; // al
  _IRP *v7; // rbp
  KIRQL v8; // r14
  int v9; // edx
  char v10; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)Context + 29);
  v3 = Context;
  v4 = *((_QWORD *)Context + 48);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v5 = *((_QWORD *)Context + 49);
    v10 = *((_QWORD *)Context + 28);
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_q(v5, (_DWORD)Context, 3, 75, (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids, v10);
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v7 = *(_IRP **)(v4 + 48);
  v8 = v6;
  *(_BYTE *)(v4 + 56) = 0;
  if ( v7 )
  {
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v3 + 49),
      4u,
      3u,
      0x4Cu,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)v3 + 28),
      v7);
    *(_QWORD *)(v4 + 48) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v8);
    IofCompleteRequest(v7, 0);
    UsbcReleaseRemoveLock(v2, (__int64)v7);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v7, 0x20u);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v6);
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_q(
      *((_QWORD *)v3 + 49),
      v9,
      3,
      77,
      (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
      *((_QWORD *)v3 + 28));
    CompletePdoWaitWakeIrp(v3, *(_DWORD *)(*(_QWORD *)(v4 + 40) + 48LL));
    CompleteFunctionIdleIrp(v3, 0);
    SetPdoIdle(v2, (__int64)v3, 2, 0, 1);
  }
  UsbcReleaseRemoveLock(v2, (__int64)SendRemoteWakeNotificationIrp);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), SendRemoteWakeNotificationIrp, 0x20u);
}
