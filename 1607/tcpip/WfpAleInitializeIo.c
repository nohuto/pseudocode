/*
 * XREFs of WfpAleInitializeIo @ 0x1C007DE48
 * Callers:
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpAleRegisterDevice @ 0x1C007DEF0 (WfpAleRegisterDevice.c)
 *     WfpAleInitializeTokenTable @ 0x1C007E26C (WfpAleInitializeTokenTable.c)
 */

__int64 __fastcall WfpAleInitializeIo(PDRIVER_OBJECT DriverObject, PDEVICE_OBJECT *DeviceObject, _QWORD *a3)
{
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rbx

  bfeChangeHandle = 0LL;
  deviceCreated = 0;
  symbolsLinkCreated = 0;
  v6 = FwpmBfeStateSubscribeChangesWithoutDevice0(WfpAleBfeStateChangeCallback, 0LL, &bfeChangeHandle);
  if ( v6 < 0 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"FwpmFwpmBfeStateSubscribeChangesWithoutDevice0", v6);
  }
  else
  {
    v8 = WfpAleInitializeTokenTable();
    LODWORD(v9) = v8;
    if ( v8 )
      goto LABEL_7;
    v9 = WfpAleRegisterDevice(DriverObject, DeviceObject);
    if ( v9 )
      goto LABEL_7;
    *a3 = &WfpAleDispatchControl;
  }
  if ( v9 )
LABEL_7:
    FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
  return (unsigned int)v9;
}
