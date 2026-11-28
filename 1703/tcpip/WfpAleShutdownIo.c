/*
 * XREFs of WfpAleShutdownIo @ 0x1C0150780
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     EdpCleanupAuditWorkQueue @ 0x1C019E308 (EdpCleanupAuditWorkQueue.c)
 *     EfsRpcUnInit @ 0x1C020F6D8 (EfsRpcUnInit.c)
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
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  EfsRpcUnInit();
  EdpCleanupAuditWorkQueue();
  return FwpmBfeStateUnsubscribeChanges0(bfeChangeHandle);
}
