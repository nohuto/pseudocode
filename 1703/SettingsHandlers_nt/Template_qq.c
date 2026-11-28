/*
 * XREFs of Template_qq @ 0x1801AA8D0
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x1801A6C14 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801AA800 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

ULONG __fastcall Template_qq(__int64 a1, const EVENT_DESCRIPTOR *a2, int a3)
{
  int v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[5]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+80h] [rbp+18h] BYREF

  v6 = a3;
  v5[0] = &v6;
  v4 = 0;
  v5[2] = &v4;
  v5[1] = 4LL;
  v5[3] = 4LL;
  return EventWrite(Microsoft_Windows_SystemSettingsThresholdHandle, a2, 2u, (PEVENT_DATA_DESCRIPTOR)v5);
}
