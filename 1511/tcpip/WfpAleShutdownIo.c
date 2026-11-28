/*
 * XREFs of WfpAleShutdownIo @ 0x1C01472CC
 * Callers:
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     WfpAleUninitializeTokenTable @ 0x1C01460BC (WfpAleUninitializeTokenTable.c)
 */

NTSTATUS __fastcall WfpAleShutdownIo(PDEVICE_OBJECT DeviceObject)
{
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  if ( symbolsLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\WfpAle");
    IoDeleteSymbolicLink(&DestinationString);
    symbolsLinkCreated = 0;
  }
  if ( deviceCreated )
  {
    IoDeleteDevice(DeviceObject);
    deviceCreated = 0;
  }
  WfpAleUninitializeTokenTable();
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
