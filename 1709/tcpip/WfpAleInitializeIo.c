/*
 * XREFs of WfpAleInitializeIo @ 0x1C00B356C
 * Callers:
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B3290 (WfpAleInitializeTokenTable.c)
 *     EdpInitAuditWorkQueue @ 0x1C00B366C (EdpInitAuditWorkQueue.c)
 *     WfpAleRegisterDevice @ 0x1C00B36F0 (WfpAleRegisterDevice.c)
 *     WfpAleBfeWatchDogInitalize @ 0x1C00BB918 (WfpAleBfeWatchDogInitalize.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     EdpCleanupAuditWorkQueue @ 0x1C01AFA88 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcInit @ 0x1C0218428 (EfsRpcInit.c)
 *     EfsRpcUnInit @ 0x1C0222974 (EfsRpcUnInit.c)
 */

__int64 __fastcall WfpAleInitializeIo(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  const char *v8; // rdx
  __int64 v9; // rbx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  memset(&bfeWatchdog, 0, 0x1C0uLL);
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v8 = "FwpmFwpmBfeStateSubscribeChangesWithoutDevice0";
LABEL_3:
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)v8, v6);
    goto LABEL_10;
  }
  EdpInitAuditWorkQueue();
  v6 = EfsRpcInit();
  if ( v6 < 0 )
  {
    v8 = "EdpNetworkAuditInit";
    goto LABEL_3;
  }
  v9 = WfpAleInitializeTokenTable();
  if ( v9 )
    goto LABEL_11;
  v9 = WfpAleRegisterDevice(DriverObject, DeviceObject);
  if ( v9 )
    goto LABEL_11;
  v9 = WfpAleBfeWatchDogInitalize(*DeviceObject);
  if ( v9 )
    goto LABEL_11;
  *a3 = &WfpAleDispatchControl;
LABEL_10:
  if ( v9 )
  {
LABEL_11:
    EfsRpcUnInit();
    EdpCleanupAuditWorkQueue();
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  }
  return (unsigned int)v9;
}
