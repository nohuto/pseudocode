/*
 * XREFs of USBPORTRTPM_PoRequestCompletionD0 @ 0x1C0040080
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C000A418 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C004071C (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORTRTPM_PoRequestCompletionD0(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *v5; // rdi
  __int64 v7; // r8
  PIO_STATUS_BLOCK v8; // r8
  void *v9; // rdx
  __int64 v10; // rcx
  int v11; // [rsp+40h] [rbp+8h] BYREF
  POWER_STATE v12; // [rsp+50h] [rbp+18h]

  v12.SystemState = PowerState.SystemState;
  v5 = *(int **)(DeviceObject + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  v11 = 4;
  USBPORT_EtwWriteHcData1(DeviceObject, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v7, (__int64)&v11, 4);
  v8 = IoStatus;
  v5[1783] = v12.SystemState;
  v9 = *(void **)(DeviceObject + 64);
  if ( *((_QWORD *)v9 + 5) )
  {
    v10 = *((_QWORD *)v9 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v9 + 6) & *((_DWORD *)v9 + 8));
    *(_DWORD *)v10 = 758150258;
    *(_QWORD *)(v10 + 8) = v8->Status;
    *(_QWORD *)(v10 + 16) = 0LL;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent(v5 + 1534);
}
