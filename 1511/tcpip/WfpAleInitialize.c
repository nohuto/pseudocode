/*
 * XREFs of WfpAleInitialize @ 0x1C0091B24
 * Callers:
 *     InetStartInspectModule @ 0x1C00AE0E0 (InetStartInspectModule.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     WfpAleGetRegistryConfig @ 0x1C00914F8 (WfpAleGetRegistryConfig.c)
 *     WfpAlepCalloutsRegister @ 0x1C00916C8 (WfpAlepCalloutsRegister.c)
 *     WfpAleInitializeTokenTable @ 0x1C009176C (WfpAleInitializeTokenTable.c)
 *     WfpAleInitializeProcessNotification @ 0x1C00917BC (WfpAleInitializeProcessNotification.c)
 *     WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor @ 0x1C0091CC8 (WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor.c)
 *     WfpAleInitializeTupleState @ 0x1C0091D64 (WfpAleInitializeTupleState.c)
 *     WfpAleInitializeAuthorizationEngine @ 0x1C0091F04 (WfpAleInitializeAuthorizationEngine.c)
 *     WfpAleInitializeProcessTable @ 0x1C0092218 (WfpAleInitializeProcessTable.c)
 *     WfpAleInitializeCredentialTable @ 0x1C0092268 (WfpAleInitializeCredentialTable.c)
 *     WfpAleInitializeEndpoints @ 0x1C0092414 (WfpAleInitializeEndpoints.c)
 *     WfpAleInitializePeerManagement @ 0x1C00924DC (WfpAleInitializePeerManagement.c)
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C0092CB0 (WfpAleInitializeRemoteEndpointTracking.c)
 *     WfpAleInitializeSecurityTracking @ 0x1C0092FAC (WfpAleInitializeSecurityTracking.c)
 *     AleInitMasterHashTable @ 0x1C0093D64 (AleInitMasterHashTable.c)
 *     WfpVpnAppTriggerInit @ 0x1C0093EA0 (WfpVpnAppTriggerInit.c)
 *     WfpAleInitializeEndpointHandleTable @ 0x1C009442C (WfpAleInitializeEndpointHandleTable.c)
 */

__int64 WfpAleInitialize()
{
  __int64 v0; // rbx
  __int64 v1; // rcx
  __int64 inited; // rax
  __int64 RegistryConfig; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v11; // rax
  __int64 v12; // rax

  v0 = 0LL;
  gProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  gNdisGenericObject = NdisAllocateGenericObject(0LL, 0x6F676E57u, 0);
  if ( !gNdisGenericObject )
  {
    v11 = WfpReportSysErrorAsNtStatus(v1, (int)"NdisAllocateGenericObject", -1073741801);
    v0 = v11;
    if ( v11 )
      WfpReportError(v11, (int)"WfpInitFastRWLockModule");
  }
  if ( !v0 )
  {
    inited = AleInitMasterHashTable();
    LODWORD(v0) = inited;
    if ( !inited )
    {
      RegistryConfig = WfpAleGetRegistryConfig();
      LODWORD(v0) = RegistryConfig;
      if ( !RegistryConfig )
      {
        v4 = WfpAlepCalloutsRegister();
        v0 = v4;
        if ( v4 )
          WfpReportError(v4, (int)"WfpAleInitializeCallouts");
        if ( !v0 )
        {
          v5 = WfpAleInitializeAuthorizationEngine();
          LODWORD(v0) = v5;
          if ( !v5 )
          {
            v0 = WfpAleInitializeTokenTable();
            if ( !v0 )
            {
              v0 = WfpAleInitializeProcessTable();
              if ( !v0 )
              {
                v0 = WfpAleInitializeCredentialTable();
                if ( !v0 )
                {
                  engineData = 0LL;
                  engineHandle = 0LL;
                  v0 = WfpAleInitializePeerManagement();
                  if ( !v0 )
                  {
                    v0 = WfpAleInitializeEndpointHandleTable();
                    if ( !v0 )
                    {
                      v0 = WfpAleInitializeEndpoints();
                      if ( !v0 )
                      {
                        v0 = WfpAleInitializeSecurityTracking();
                        if ( !v0 )
                        {
                          v6 = WfpVpnAppTriggerInit();
                          LODWORD(v0) = v6;
                          if ( !v6 )
                          {
                            v0 = WfpAleInitializeProcessNotification();
                            if ( !v0 )
                            {
                              v7 = NetioInitializeWorkQueue(
                                     &notificationWorkQueue,
                                     WfpAlepNotificationWorkQueueRoutine,
                                     0LL,
                                     TcpipDeviceObject);
                              if ( v7 )
                              {
                                v12 = WfpReportSysErrorAsNtStatus(v8, (int)"WfpAleInitializeSecurityTracking", v7);
                                v0 = v12;
                                if ( v12 )
                                  WfpReportError(v12, (int)"WfpAleInitializeNotifications");
                              }
                              if ( !v0 )
                              {
                                v9 = WfpAleInitializeRemoteEndpointTracking();
                                v0 = v9;
                                if ( v9 )
                                  WfpReportError(v9, (int)"WfpAleInitializeStatefulFiltering");
                                if ( !v0 )
                                {
                                  v0 = KfdAleInitializeFlowHandles();
                                  if ( !v0 )
                                  {
                                    v0 = WfpAleInitializeTupleState();
                                    if ( !v0 )
                                    {
                                      WfpAleCreateSecondaryAppMetaDataSoSecurityDescriptor();
                                      shuttingDown = 0;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v0;
}
