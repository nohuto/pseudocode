/*
 * XREFs of WfpAleUninitialize @ 0x1C014B4B0
 * Callers:
 *     InetStartInspectModule @ 0x1C00AB540 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C011D710 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C014B47C (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C014BE30 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0150160 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0151448 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0151D88 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01530B0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01565B8 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C0158794 (WfpAleUninitializeTupleState.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0159118 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C015A98C (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

void WfpAleUninitialize()
{
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  WfpAleUninitializeAuthorizationEngine();
  NetioShutdownWorkQueue(&notificationWorkQueue);
  WfpAleUninitializeProcessNotification();
  WfpVpnAppTriggerUninit();
  WfpAleUninitializeEndpointHandleTable();
  WfpAleUninitializeEndpoints();
  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
  WfpAleUninitializeRemoteEndpointPartition();
  WfpAleUninitializePeerManagement();
  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
  NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
  _InterlockedExchange(&tokenTableInitialized, 0);
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(14LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  AleShutdownMasterHashTable();
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
}
