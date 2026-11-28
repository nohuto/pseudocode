/*
 * XREFs of USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C334
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000FF00 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0014DD0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0018240 (USBPORT_ProcessURB.c)
 *     USBPORT_IsrDpc @ 0x1C001C190 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001C760 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001CE60 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001D0C0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001D320 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C001D8F0 (USBPORT_SimulateInterruptDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C001E570 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_HcReset @ 0x1C0032C9C (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00334F0 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021E80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteCodeExecutionTime(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 v9; // rax
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+48h] [rbp-30h]
  __int64 v13; // [rsp+50h] [rbp-28h]
  int v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+5Ch] [rbp-1Ch]

  if ( !EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    return 0;
  v9 = *(_QWORD *)(a1 + 64) + 5984LL;
  v15 = 0;
  UserData.Ptr = v9;
  v14 = a5;
  *(_QWORD *)&UserData.Size = 20LL;
  v11 = a2;
  v12 = 24LL;
  v13 = a4;
  return EtwWrite(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME, 0LL, 3u, &UserData);
}
