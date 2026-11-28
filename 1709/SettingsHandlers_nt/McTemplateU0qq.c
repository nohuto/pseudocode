/*
 * XREFs of McTemplateU0qq @ 0x180029990
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18017C774 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 *     ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x180180BD0 (-s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXP.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18001FC6C (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0qq(__int64 a1, EVENT_DESCRIPTOR *a2, int a3)
{
  int v4; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[6]; // [rsp+28h] [rbp-40h] BYREF
  int v6; // [rsp+80h] [rbp+18h] BYREF

  v6 = a3;
  v5[3] = 4LL;
  v5[2] = &v6;
  v4 = 0;
  v5[4] = &v4;
  v5[5] = 4LL;
  return McGenEventWriteUM(MICROSOFT_SYSTEMSETTINGSTHRESHOLD_PUBLISHER_Context, a2, 3u, (_EVENT_DATA_DESCRIPTOR *)v5);
}
