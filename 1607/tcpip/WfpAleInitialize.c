/*
 * XREFs of WfpAleInitialize @ 0x1C007E2BC
 * Callers:
 *     InetStartInspectModule @ 0x1C0098A10 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     AleInitMasterHashTable @ 0x1C007DFA8 (AleInitMasterHashTable.c)
 *     WfpAleGetRegistryConfig @ 0x1C007E000 (WfpAleGetRegistryConfig.c)
 *     WfpAlepCalloutsRegister @ 0x1C007E1CC (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTokenTable @ 0x1C007E26C (WfpAleInitializeTokenTable.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C007E4F4 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C007E590 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C007E624 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C007E924 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C007E974 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C007EB10 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C007EBD8 (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C007F3A0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C007F5EC (WfpAleInitializeSecurityTracking.c)
 *     WfpAleInitializeProcessNotification @ 0x1C0080904 (WfpAleInitializeProcessNotification.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpVpnAppTriggerInit @ 0x1C009E010 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009E41C (WfpAleInitializeEndpointHandleTable.c)
 *     AleShutdownMasterHashTable @ 0x1C014292C (AleShutdownMasterHashTable.c)
 *     WfpAleUninitializeEndpoints @ 0x1C0143334 (WfpAleUninitializeEndpoints.c)
 *     WfpAleUninitializePeerManagement @ 0x1C0147608 (WfpAleUninitializePeerManagement.c)
 *     WfpAleUninitializeEndpointHandleTable @ 0x1C01488C4 (WfpAleUninitializeEndpointHandleTable.c)
 *     WfpAleUninitializeAuthorizationEngine @ 0x1C01496DC (WfpAleUninitializeAuthorizationEngine.c)
 *     WfpVpnAppTriggerUninit @ 0x1C014CA4C (WfpVpnAppTriggerUninit.c)
 *     WfpAleUninitializeCallouts @ 0x1C014FD78 (WfpAleUninitializeCallouts.c)
 *     WfpAleUninitializeTokenTable @ 0x1C014FFEC (WfpAleUninitializeTokenTable.c)
 *     WfpAleUninitializeProcessTable @ 0x1C0150164 (WfpAleUninitializeProcessTable.c)
 *     WfpAleUninitializeCredentialTable @ 0x1C01502E8 (WfpAleUninitializeCredentialTable.c)
 *     WfpAleUninitializeNotifications @ 0x1C0150448 (WfpAleUninitializeNotifications.c)
 *     WfpAleUninitializeStatefulFiltering @ 0x1C0150464 (WfpAleUninitializeStatefulFiltering.c)
 *     WfpAleUninitializeProcessNotification @ 0x1C01512E0 (WfpAleUninitializeProcessNotification.c)
 *     WfpShutdownFastRWLockModule @ 0x1C0158024 (WfpShutdownFastRWLockModule.c)
 */

__int64 WfpAleInitialize()
{
  __int64 inited; // rbx
  __int64 v1; // rcx
  __int64 v2; // rax
  __int64 v3; // rax
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  inited = 0LL;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    inited = v2;
    if ( v2 )
      WfpReportError(v2, "WfpInitFastRWLockModule");
  }
  if ( !inited )
  {
    inited = AleInitMasterHashTable();
    if ( !inited )
    {
      inited = WfpAleGetRegistryConfig();
      if ( !inited )
      {
        v3 = WfpAlepCalloutsRegister();
        inited = v3;
        if ( v3 )
          WfpReportError(v3, "WfpAleInitializeCallouts");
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
                              inited = 0LL;
                              v4 = NetioInitializeWorkQueue(
                                     &notificationWorkQueue,
                                     WfpAlepNotificationWorkQueueRoutine,
                                     0LL,
                                     TcpipDeviceObject);
                              if ( v4 )
                              {
                                v6 = WfpReportSysErrorAsNtStatus(v5, (int)"WfpAleInitializeSecurityTracking", v4);
                                inited = v6;
                                if ( v6 )
                                  WfpReportError(v6, "WfpAleInitializeNotifications");
                              }
                              if ( !inited )
                              {
                                v7 = WfpAleInitializeRemoteEndpointTracking();
                                inited = v7;
                                if ( v7 )
                                  WfpReportError(v7, "WfpAleInitializeStatefulFiltering");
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
                                  WfpAleUninitializeStatefulFiltering();
                                }
                                WfpAleUninitializeNotifications();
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
                  WfpAleUninitializeCredentialTable();
                }
                WfpAleUninitializeProcessTable();
              }
              WfpAleUninitializeTokenTable();
            }
            WfpAleUninitializeAuthorizationEngine();
          }
          WfpAleUninitializeCallouts();
        }
      }
      AleShutdownMasterHashTable();
    }
    WfpShutdownFastRWLockModule();
  }
  return (unsigned int)inited;
}
