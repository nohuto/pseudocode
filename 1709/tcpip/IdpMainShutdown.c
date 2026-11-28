/*
 * XREFs of IdpMainShutdown @ 0x1C02216C0
 * Callers:
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 *     IdpMainInit @ 0x1C0246DD8 (IdpMainInit.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C0164DE0 (WfpCleanupTimerManager.c)
 *     IdpStateShutdown @ 0x1C023EA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C023F4E0 (IdpQosShutdown.c)
 *     IdpCalloutShutdown @ 0x1C023FB68 (IdpCalloutShutdown.c)
 */

void IdpMainShutdown()
{
  REGHANDLE v0; // rbx
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  gIdpShutdownInProgress = 1;
  if ( gIdpDeviceObject )
  {
    IoDeleteDevice(gIdpDeviceObject);
    gIdpDeviceObject = 0LL;
  }
  if ( gIdpSymLinkCreated )
  {
    RtlInitUnicodeString(&DestinationString, L"\\DosDevices\\IPSECDOSPDevice");
    IoDeleteSymbolicLink(&DestinationString);
    gIdpSymLinkCreated = 0;
  }
  if ( gIdpDiagEventHandle )
  {
    FwpmEventProviderDestroy0();
    gIdpDiagEventHandle = 0LL;
  }
  v0 = gIdpOpEventHandle;
  if ( gIdpOpEventHandle )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    EtwUnregister(v0);
    gIdpOpEventHandle = 0LL;
  }
  IdpCalloutShutdown();
  IdpStateShutdown();
  IdpQosShutdown();
  if ( gIdpTimerManagerInit )
  {
    WfpCleanupTimerManager((__int64)gIdpTimerManager);
    gIdpTimerManagerInit = 0;
  }
}
