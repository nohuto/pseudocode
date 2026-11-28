/*
 * XREFs of WfpAleUninitialize @ 0x1C013A568
 * Callers:
 *     InetStartInspectModule @ 0x1C00AE0E0 (InetStartInspectModule.c)
 *     InetStopInspectModule @ 0x1C0114390 (InetStopInspectModule.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00043B0 (WfpPoolFree.c)
 *     WfpVpnAppTriggerUninit @ 0x1C0143450 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeTupleState @ 0x1C01454C0 (WfpAleUninitializeTupleState.c)
 *     WfpAleUninitializePeerTable @ 0x1C0145CB4 (WfpAleUninitializePeerTable.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0145E50 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeTokenTable @ 0x1C01460BC (WfpAleUninitializeTokenTable.c)
 *     WfpExitProcessNotifyRoutine @ 0x1C0147334 (WfpExitProcessNotifyRoutine.c)
 *     WfpHashtableDestroy @ 0x1C014DB58 (WfpHashtableDestroy.c)
 *     PplDestroyLookasideList @ 0x1C0185A30 (PplDestroyLookasideList.c)
 */

void WfpAleUninitialize()
{
  __int64 v0; // r8
  char *v1; // rdx
  unsigned int i; // ebx
  LARGE_INTEGER Interval; // [rsp+30h] [rbp+8h] BYREF

  shuttingDown = 1;
  while ( gAleASyncCount )
  {
    Interval.QuadPart = -1000000LL;
    KeDelayExecutionThread(1, 0, &Interval);
  }
  WfpAleUninitializeTupleState();
  if ( gEdgeIFPPLookasideList )
    PplDestroyLookasideList(gEdgeIFPPLookasideList, 0x69656C41u);
  PplDestroyLookasideList(authorizeContextPPLookasideList, 0x55656C41u);
  NetioShutdownWorkQueue(&abortConnectionWorkQueue);
  NetioShutdownWorkQueue(&notificationWorkQueue);
  LOBYTE(v0) = 1;
  PsSetCreateProcessNotifyRoutineEx2(0LL, CreateProcessNotifyRoutineEx, v0);
  WfpExitProcessNotifyRoutine(systemProcess);
  WfpVpnAppTriggerUninit();
  v1 = (char *)endpointHandleTable;
  if ( endpointHandleTable )
  {
    for ( i = 0; i < *(_DWORD *)endpointHandleTable; ++i )
    {
      WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v1[384 * i + 384]);
      v1 = (char *)endpointHandleTable;
    }
    WfpPoolFree(&endpointHandleTable);
  }
  NetioShutdownWorkQueue(&endpointCleanupWorkQueue);
  PplDestroyLookasideList(endpointPPLookasideList, 0x45656C41u);
  endpointPPLookasideList = 0LL;
  PplDestroyLookasideList(endpointLruLookasideList, 0x6C4C6C41u);
  endpointLruLookasideList = 0LL;
  NdisFreeRWLock(remoteEndpointTableLock);
  remoteEndpointTableLock = 0LL;
  WfpUninitializeLeastRecentlyUsedList(&LruContextLoose);
  WfpUninitializeLeastRecentlyUsedList(&LruContext);
  PplDestroyLookasideList(v4AddressLookasideList, 0x34616C41u);
  PplDestroyLookasideList(v6AddressLookasideList, 0x36616C41u);
  PplDestroyLookasideList(remoteEndpointLookasideList, 0x44656C41u);
  RtlDeleteHashTable(&remoteEndpointTable);
  PplDestroyLookasideList(socketQueuePPLookasideList, 0x55506C41u);
  PplDestroyLookasideList(socketPolicyPPLookasideList, 0x50536C41u);
  WfpAleUninitializePeerTable();
  NetioShutdownWorkQueue(&policyUpdateWorkQueue);
  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
  PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
  WfpAleUninitializeTokenTable();
  KfdAleUninitializeFlowHandles();
  WfpAlepCalloutsUnregister(10LL);
  FwpsInjectionHandleDestroy0(gNonTCPRedirectionInjectionHandle);
  WfpHashtableDestroy(&gAleMasterHashTable);
  NdisFreeRWLock(gAleHashtableLock);
  gAleHashtableLock = 0LL;
  if ( gNdisGenericObject )
    NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  if ( SecondaryAppMetaDataSoSecurityDescriptor )
    ExFreePoolWithTag(SecondaryAppMetaDataSoSecurityDescriptor, 0x6D536C41u);
  SecondaryAppMetaDataSoSecurityDescriptor = 0LL;
}
