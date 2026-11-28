/*
 * XREFs of USBPORTRTPM_PoRequestCompletionDx @ 0x1C0040140
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_EtwWriteHcData1 @ 0x1C000A418 (USBPORT_EtwWriteHcData1.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORTRTPM_AddEvent @ 0x1C004071C (USBPORTRTPM_AddEvent.c)
 */

void __fastcall USBPORTRTPM_PoRequestCompletionDx(
        __int64 DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        PVOID Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int *v5; // rbx
  __int64 v7; // r8
  int *v8; // r9
  PIO_STATUS_BLOCK v9; // r8
  void *v10; // rdx
  __int64 v11; // rcx
  int v12; // [rsp+30h] [rbp-18h] BYREF
  int v13; // [rsp+50h] [rbp+8h] BYREF
  POWER_STATE v14; // [rsp+60h] [rbp+18h]

  v14.SystemState = PowerState.SystemState;
  v5 = *(int **)(DeviceObject + 64);
  USBPORT_AssertSig((ULONG_PTR)v5, *v5, 0x4F444648u);
  if ( v14.SystemState == PowerSystemSleeping3 )
  {
    v13 = 6;
    v8 = &v13;
  }
  else
  {
    v12 = 5;
    v8 = &v12;
  }
  USBPORT_EtwWriteHcData1(DeviceObject, &USBPORT_ETW_EVENT_RTPM_TRANSITION, v7, (__int64)v8, 4);
  v9 = IoStatus;
  v5[1783] = v14.SystemState;
  v10 = *(void **)(DeviceObject + 64);
  if ( *((_QWORD *)v10 + 5) )
  {
    v11 = *((_QWORD *)v10 + 5)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)v10 + 6) & *((_DWORD *)v10 + 8));
    *(_DWORD *)v11 = 760771698;
    *(_QWORD *)(v11 + 8) = v9->Status;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = 0LL;
  }
  USBPORTRTPM_AddEvent(v5 + 1534);
}
