/*
 * XREFs of HIDSM_AddEvent @ 0x1C0005970
 * Callers:
 *     HidpInterruptWriteComplete @ 0x1C0001000 (HidpInterruptWriteComplete.c)
 *     HidpAsynchronousCallCompletion @ 0x1C00027D0 (HidpAsynchronousCallCompletion.c)
 *     HidpIrpMajorDeviceControl @ 0x1C0002CE0 (HidpIrpMajorDeviceControl.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0004830 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerCompletion @ 0x1C00051E0 (HidpFdoPowerCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C00055B0 (HidpFdoPowerUpPoCompletion.c)
 *     HIDSM_AddHidsmEvent @ 0x1C00058AC (HIDSM_AddHidsmEvent.c)
 *     HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012E60 (HidpFdoPowerUpForS0IdlePoCompletion.c)
 *     HidpFdoResumeIdleForIo @ 0x1C0012F20 (HidpFdoResumeIdleForIo.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013040 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0013158 (HidpFdoSendDxIrpsToAllPDOs.c)
 *     HidpFdoWaitWakeComplete @ 0x1C00133F0 (HidpFdoWaitWakeComplete.c)
 *     HidpIdleNotificationCallback @ 0x1C00134A0 (HidpIdleNotificationCallback.c)
 *     HidpPdoIdleOutComplete @ 0x1C00134F0 (HidpPdoIdleOutComplete.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C00135A0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpFdoPoFxDevicePowerNotRequiredCallback @ 0x1C0013F50 (HidpFdoPoFxDevicePowerNotRequiredCallback.c)
 *     HidpFdoPoFxDevicePowerRequiredCallback @ 0x1C0013FA0 (HidpFdoPoFxDevicePowerRequiredCallback.c)
 *     HidpFdoSendIdleIrp @ 0x1C0014170 (HidpFdoSendIdleIrp.c)
 *     HidpIdleNotificationRequestComplete @ 0x1C0014450 (HidpIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     HIDSM_RunStateMachine @ 0x1C0005A60 (HIDSM_RunStateMachine.c)
 */

void __fastcall HIDSM_AddEvent(KSPIN_LOCK *Context, int a2)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v4; // r10
  struct _IO_REMOVE_LOCK *v5; // rcx
  NTSTATUS v6; // eax
  int v7; // edx
  KIRQL v8; // [rsp+40h] [rbp+8h]

  v2 = Context + 105;
  v4 = KeAcquireSpinLockRaiseToDpc(Context + 105);
  v8 = v4;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 833) + 192) = a2;
  *((_BYTE *)Context + 833) = (*((_BYTE *)Context + 833) + 1) & 0xF;
  *((_DWORD *)Context + *((unsigned __int8 *)Context + 949) + 221) = a2;
  *((_BYTE *)Context + 949) = (*((_BYTE *)Context + 949) + 1) & 0xF;
  if ( !*((_BYTE *)Context + 848) )
  {
    v5 = (struct _IO_REMOVE_LOCK *)(Context[120] + 560);
    *((_BYTE *)Context + 848) = 1;
    v6 = IoAcquireRemoveLockEx(v5, "State Machine Tag", &File, 1u, 0x20u);
    if ( v6 < 0 )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_d(
        *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
        v7,
        9,
        11,
        (__int64)&WPP_1018a66fc5fc33317964828a10afe65a_Traceguids,
        v6);
    }
    HIDSM_RunStateMachine(Context);
    v4 = v8;
  }
  KeReleaseSpinLock(v2, v4);
}
