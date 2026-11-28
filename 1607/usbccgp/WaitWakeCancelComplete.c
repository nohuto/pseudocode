/*
 * XREFs of WaitWakeCancelComplete @ 0x1C00141A0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C0004540 (WPP_RECORDER_SF_qq.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004820 (UsbcReleaseRemoveLock.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012574 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C001267C (CheckParentWaitWake.c)
 */

void __fastcall WaitWakeCancelComplete(char *Csq, PIRP Irp)
{
  char *v2; // rdi
  void (__fastcall *v4)(_IO_CSQ *, _IRP *); // rsi

  v2 = Csq - 32;
  v4 = (void (__fastcall *)(_IO_CSQ *, _IRP *))*((_QWORD *)Csq + 25);
  CheckParentWaitWake((unsigned __int8 *)v4);
  Irp->IoStatus.Status = -1073741536;
  if ( *((_BYTE *)v4 + 1370) )
  {
    CancelRemoteWakeNotificationIrp(v2, Irp);
  }
  else
  {
    WPP_RECORDER_SF_qq(
      *((_QWORD *)v2 + 49),
      4u,
      3u,
      0xAu,
      (__int64)&WPP_54ed818be78c34a16182b5ce4934fc6a_Traceguids,
      *((_QWORD *)v2 + 28),
      Irp);
    IofCompleteRequest(Irp, 0);
    UsbcReleaseRemoveLock((__int64)v4, (__int64)Irp);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)((char *)v4 + 200), Irp, 0x20u);
  }
}
