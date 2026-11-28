/*
 * XREFs of USBPORT_EtwWriteCodeExecutionTime @ 0x1C003C0C4
 * Callers:
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_SimulateInterruptDpcHighRes @ 0x1C000D760 (USBPORT_SimulateInterruptDpcHighRes.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1C000DA40 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012970 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_IsrDpc @ 0x1C001B1F0 (USBPORT_IsrDpc.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001B7E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001BE30 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001C090 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001C2F0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_AsyncTimerDpc @ 0x1C001D7D0 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_ProcessURB @ 0x1C0020160 (USBPORT_ProcessURB.c)
 *     USBPORT_HcReset @ 0x1C003199C (USBPORT_HcReset.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00321F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C003F110 (USBPORT_SimulateInterruptDpc.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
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
