/*
 * XREFs of WfpAleInitialize @ 0x1C009DEBC
 * Callers:
 *     InetStartInspectModule @ 0x1C00A11E0 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     AleInitMasterHashTable @ 0x1C009BC80 (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C009BDD0 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009C170 (WfpAleInitializeEndpointHandleTable.c)
 *     WfpAleInitializeProcessTable @ 0x1C009C2EC (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C009C344 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C009C50C (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C009C5D8 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C009CDAC (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C009CFA8 (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C009DE0C (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C009E074 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C009E118 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeProcessNotification @ 0x1C009E1B4 (WfpAleInitializeProcessNotification.c)
 *     WfpAleInitializeTokenTable @ 0x1C009EDEC (WfpAleInitializeTokenTable.c)
 *     WfpAlepCalloutsRegister @ 0x1C009EE44 (WfpAlepCalloutsRegister.c)
 *     WfpAleGetRegistryConfig @ 0x1C009EEEC (WfpAleGetRegistryConfig.c)
 *     AleShutdownMasterHashTable @ 0x1C0141708 (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0142070 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0146514 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01477E0 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01486E0 (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014BBF4 (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeRemoteEndpointPartition @ 0x1C014E4C0 (WfpAleUninitializeRemoteEndpointPartition.c)
 *     WfpAlepCalloutsUnregister @ 0x1C014EF48 (WfpAlepCalloutsUnregister.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C015080C (WfpAleUninitializeProcessNotification.c)
 *     PplDestroyLookasideList @ 0x1C019EC10 (PplDestroyLookasideList.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8; // rax
  __int64 v9; // rax

  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v8 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v8;
    if ( v8 )
      WfpReportError(v8, (int)"WfpInitFastRWLockModule");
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
                        inited = WfpAleInitializeSecurityTracking(v3);
                        if ( !inited )
                        {
                          inited = WfpVpnAppTriggerInit();
                          if ( !inited )
                          {
                            inited = WfpAleInitializeProcessNotification();
                            if ( !inited )
                            {
                              v4 = NetioInitializeWorkQueue(
                                     &notificationWorkQueue,
                                     WfpAlepNotificationWorkQueueRoutine,
                                     0LL,
                                     TcpipDeviceObject);
                              if ( v4 )
                              {
                                v9 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInitializeSecurityTracking", v4);
                                inited = v9;
                                if ( v9 )
                                  WfpReportError(v9, (int)"WfpAleInitializeNotifications");
                              }
                              if ( !inited )
                              {
                                v6 = WfpAleInitializeRemoteEndpointTracking();
                                inited = v6;
                                if ( v6 )
                                  WfpReportError(v6, (int)"WfpAleInitializeStatefulFiltering");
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
