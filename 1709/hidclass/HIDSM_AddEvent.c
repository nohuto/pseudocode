/*
 * XREFs of HIDSM_AddEvent @ 0x1C00078CC
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0002090 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerCompletion @ 0x1C0003580 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C00039B0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0003A10 (HidpFdoPowerDownPoCompletion.c)
 *     HIDSM_AddHidsmEvent @ 0x1C00081D8 (HIDSM_AddHidsmEvent.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008680 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0017250 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0017320 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C00173DC (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C00174F8 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0017920 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C00179D0 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C0017B00 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017BB0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0018450 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C00184B0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0018570 (HidpFdoSendIdleIrp.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0018860 (HidpIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HIDSM_RunStateMachine @ 0x1C00079C0 (HIDSM_RunStateMachine.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // cl
  KSPIN_LOCK v6; // rbx
  NTSTATUS v7; // eax
  int v8; // edx
  KIRQL v9; // [rsp+58h] [rbp+10h]

  v2 = Context + 105;
  v5 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v9 = v5;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v6 = Context[120];
    *((_BYTE *)Context + 848) = 1;
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 568), "State Machine Tag", File, 1u, 0x20u);
    if ( v7 < 0 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v6 + 600),
        v8,
        9,
        11,
        (__int64)&WPP_2e6a054dd16a3bbca6c07c0ff8da1437_Traceguids,
        *(_QWORD *)v6,
        v7);
    }
    HIDSM_RunStateMachine(Context);
    v5 = v9;
  }
  KeReleaseSpinLock(v2, v5);
}
