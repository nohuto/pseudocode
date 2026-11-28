/*
 * XREFs of IdpMainShutdown @ 0x1C020E42C
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 *     IdpMainInit @ 0x1C02320DC (IdpMainInit.c)
 * Callees:
 *     WfpCleanupTimerManager @ 0x1C015AC0C (WfpCleanupTimerManager.c)
 *     IdpStateShutdown @ 0x1C022AA90 (IdpStateShutdown.c)
 *     IdpQosShutdown @ 0x1C022B4DC (IdpQosShutdown.c)
 *     IdpCalloutShutdown @ 0x1C022BB68 (IdpCalloutShutdown.c)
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
