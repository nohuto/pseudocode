/*
 * XREFs of CompletePdoWaitWakeIrp @ 0x1C00112F8
 * Callers:
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000DFB4 (NotifyPdosOfSurprisePowerOn.c)
 *     ProcessWakeNotificationWorker @ 0x1C0011D50 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C0024924 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004750 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C000F6D0 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0010E14 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0010F1C (CheckParentWaitWake.c)
 */

void __fastcall CompletePdoWaitWakeIrp(char *PeekContext, int a2)
{
  __int64 v2; // rsi
  PIRP v5; // rax
  _IRP *v6; // rdi
  int v7; // [rsp+38h] [rbp-10h]

  v2 = *((_QWORD *)PeekContext + 29);
  v5 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 32), PeekContext);
  v6 = v5;
  if ( v5 )
  {
    v5->IoStatus.Status = a2;
    if ( *(_BYTE *)(v2 + 1362) )
    {
      CancelRemoteWakeNotificationIrp(PeekContext, v5);
    }
    else
    {
      v7 = a2;
      WPP_RECORDER_SF_qqd(
        *(_QWORD *)(v2 + 1368),
        4u,
        3u,
        0x15u,
        (__int64)&WPP_23c54f35a2a09fffe61e5ec50eed9b86_Traceguids,
        v5,
        *((_QWORD *)PeekContext + 28),
        v7);
      IofCompleteRequest(v6, 0);
      UsbcReleaseRemoveLock(v2, (__int64)v6);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
    }
    CheckParentWaitWake(*((unsigned __int8 **)PeekContext + 29));
  }
}
