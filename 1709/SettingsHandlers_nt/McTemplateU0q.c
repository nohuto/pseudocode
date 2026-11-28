/*
 * XREFs of McTemplateU0q @ 0x180029938
 * Callers:
 *     ?DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ @ 0x18017C774 (-DeviceManagementWorker@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     McGenEventWriteUM @ 0x18001FC6C (McGenEventWriteUM.c)
 */

ULONG __fastcall McTemplateU0q(__int64 a1, EVENT_DESCRIPTOR *a2, int a3)
{
  _QWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-20h]
  int v6; // [rsp+3Ch] [rbp-1Ch]
  int v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 4;
  return McGenEventWriteUM(MDM_ENTERPRISE_DIAGNOSTICS_Context, a2, 2u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
