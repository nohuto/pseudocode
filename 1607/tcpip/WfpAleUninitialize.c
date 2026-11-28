/*
 * XREFs of WfpAleUninitialize @ 0x1C0142958
 * Callers:
 *     InetStartInspectModule @ 0x1C0098A10 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0118DC0 (InetStopInspectModule.c)
 * Callees:
 *     AleShutdownMasterHashTable @ 0x1C014292C (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0143334 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0147608 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01488C4 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01496DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C014ED7C (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014F570 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAlepCalloutsUnregister @ 0x1C014FD84 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeTokenTable @ 0x1C014FFEC (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C01512E0 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C0158024 (WfpShutdownFastRWLockModule.c)
 *     PplDestroyLookasideList @ 0x1C0195208 (PplDestroyLookasideList.c)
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
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(10LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  AleShutdownMasterHashTable();
  WfpShutdownFastRWLockModule();
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
}
