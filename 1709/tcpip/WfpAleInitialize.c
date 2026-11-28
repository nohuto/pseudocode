/*
 * XREFs of WfpAleInitialize @ 0x1C00B08D8
 * Callers:
 *     InetStartInspectModule @ 0x1C00AB540 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     AleInitMasterHashTable @ 0x1C00B0338 (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C00B0494 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C00B064C (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C00B0A90 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C00B0B34 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C00B0BD0 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C00B0E74 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C00B0ECC (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C00B1098 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00B1164 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B18C8 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C00B1AC4 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00B2874 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInitializeTokenTable @ 0x1C00B3290 (WfpAleInitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x1C00B32E8 (WfpAlepCalloutsRegister.c)
 *     WfpAleGetRegistryConfig @ 0x1C00B3390 (WfpAleGetRegistryConfig.c)
 *     AleShutdownMasterHashTable @ 0x1C014B47C (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C014BE30 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0150160 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C0151448 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C0151D88 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01530B0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C01565B8 (WfpVpnAppTriggerUninit.c)
 *     WfpAlepCalloutsUnregister @ 0x1C0159118 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C015A98C (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C01B091C (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v7 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v7;
    if ( v7 )
      WfpReportError(v7, (int)"WfpInitFastRWLockModule");
  }
  if ( !inited )
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleGetRegistryConfig();
      if ( !inited )
      {
        v2 = WfpAlepCalloutsRegister();
        inited = v2;
        if ( v2 )
          WfpReportError(v2, (int)"WfpAleInitializeCallouts");
        if ( !inited )
        {
          inited = WfpAleInitializeAuthorizationEngine();
          if ( !inited )
          {
            inited = WfpAleInitializeTokenTable();
            if ( !inited )
            {
              inited = WfpAleInitializeProcessTable();
              if ( !inited )
              {
                inited = WfpAleInitializeCredentialTable();
                if ( !inited )
                {
                  engineData = 0LL;
                  engineHandle = 0LL;
                  inited = WfpAleInitializePeerManagement();
                  if ( !inited )
                  {
                    inited = WfpAleInitializeEndpointHandleTable();
                    if ( !inited )
                    {
                      inited = WfpAleInitializeEndpoints();
                      if ( !inited )
                      {
                        inited = WfpAleInitializeSecurityTracking();
                        if ( !inited )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification();
                            if ( !inited )
                            {
                              v3 = NetioInitializeWorkQueue(
                                     &notificationWorkQueue,
                                     WfpAlepNotificationWorkQueueRoutine,
                                     0LL,
                                     TcpipDeviceObject);
                              if ( v3 )
                              {
                                v8 = WfpReportSysErrorAsNtStatus(v4, (int)"WfpAleInitializeSecurityTracking", v3);
                                inited = v8;
                                if ( v8 )
                                  WfpReportError(v8, (int)"WfpAleInitializeNotifications");
                              }
                              if ( !inited )
                              {
                                v5 = WfpAleInitializeRemoteEndpointTracking();
                                inited = v5;
                                if ( v5 )
                                  WfpReportError(v5, (int)"WfpAleInitializeStatefulFiltering");
                                if ( !inited )
                                {
                                  inited = KfdAleInitializeFlowHandles();
                                  if ( !inited )
                                  {
                                    inited = WfpAleInitializeTupleState();
                                    if ( !inited )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      return (unsigned int)inited;
                                    }
                                    KfdAleUninitializeFlowHandles();
                                  }
                                  PplDestroyLookasideList(V4AddressLookasideList, 0x34616C41u);
                                  PplDestroyLookasideList(V6AddressLookasideList, 0x36616C41u);
                                  PplDestroyLookasideList(RemoteEndpointLookasideList, 0x44656C41u);
                                  WfpAleUninitializeRemoteEndpointPartition();
                                }
                                NetioShutdownWorkQueue(&notificationWorkQueue);
                              }
                              WfpAleUninitializeProcessNotification();
                            }
                            WfpVpnAppTriggerUninit();
                          }
                        }
                        WfpAleUninitializeEndpoints();
                      }
                      WfpAleUninitializeEndpointHandleTable();
                    }
                    WfpAleUninitializePeerManagement();
                  }
                  PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
                }
                PplDestroyLookasideList(processTableLookasideList, 0x70656C41u);
              }
              NetioShutdownWorkQueue(&tokenCleanupWorkQueue);
              _InterlockedExchange(&tokenTableInitialized, 0);
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAlepCalloutsUnregister(14LL);
        }
      }
      AleShutdownMasterHashTable();
    }
    if ( gNdisGenericObject )
      NdisFreeGenericObject((PNDIS_GENERIC_OBJECT)gNdisGenericObject);
  }
  return (unsigned int)inited;
}
