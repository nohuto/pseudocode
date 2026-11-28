/*
 * XREFs of CompletePdoWaitWakeIrp @ 0x1C0012560
 * Callers:
 *     NotifyPdosOfSurprisePowerOn @ 0x1C000F00C (NotifyPdosOfSurprisePowerOn.c)
 *     ProcessWakeNotificationWorker @ 0x1C0013010 (ProcessWakeNotificationWorker.c)
 *     PdoRemoveDevice @ 0x1C0029F14 (PdoRemoveDevice.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0004980 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C0010894 (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0012070 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0012180 (CheckParentWaitWake.c)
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
        (__int64)&WPP_131ce30325653e6a8fee30a678e29729_Traceguids,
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
