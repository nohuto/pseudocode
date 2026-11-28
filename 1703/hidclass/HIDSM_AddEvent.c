/*
 * XREFs of HIDSM_AddEvent @ 0x1C0007614
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerCompletion @ 0x1C00035C0 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C0003B00 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0003B60 (HidpFdoPowerDownPoCompletion.c)
 *     HIDSM_AddHidsmEvent @ 0x1C0007FE4 (HIDSM_AddHidsmEvent.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0008570 (HidpAsynchronousCallCompletion.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0016BC0 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0016C90 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0016D48 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0016E64 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C0017280 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C0017330 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C0017390 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017440 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0017C60 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0017CC0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0017D80 (HidpFdoSendIdleIrp.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0018070 (HidpIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HIDSM_RunStateMachine @ 0x1C0007700 (HIDSM_RunStateMachine.c)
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
    v7 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v6 + 560), "State Machine Tag", File, 1u, 0x20u);
    if ( v7 < 0 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v6 + 592),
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
