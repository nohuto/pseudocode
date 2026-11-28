/*
 * XREFs of WfpAleInitializeIo @ 0x1C009F0C8
 * Callers:
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x1C009EDEC (WfpAleInitializeTokenTable.c)
 *     EdpInitAuditWorkQueue @ 0x1C009F184 (EdpInitAuditWorkQueue.c)
 *     WfpAleRegisterDevice @ 0x1C009F208 (WfpAleRegisterDevice.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C019E308 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C0204420 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C020F6D8 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rbx
  const char *v10; // rdx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v10 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_10:
    v8 = WfpReportSysErrorAsNtStatus(v7, (int)v10, v6);
    goto LABEL_6;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v10 = "EdpNetworkAuditInit";
    goto LABEL_10;
  }
  v8 = WfpAleInitializeTokenTable();
  if ( v8 )
    goto LABEL_11;
  v8 = WfpAleRegisterDevice(DriverObject, DeviceObject);
  if ( v8 )
    goto LABEL_11;
  *a3 = &WfpAleDispatchControl;
LABEL_6:
  if ( v8 )
  {
LABEL_11:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v8;
}
