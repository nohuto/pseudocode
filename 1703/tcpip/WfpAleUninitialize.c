/*
 * XREFs of WfpAleUninitialize @ 0x1C014173C
 * Callers:
 *     InetStartInspectModule @ 0x1C00A11E0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C01172B0 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C0141708 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0142070 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0146514 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01477E0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01486E0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C014DD84 (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014E4C0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAlepCalloutsUnregister @ 0x1C014EF48 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C015080C (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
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
