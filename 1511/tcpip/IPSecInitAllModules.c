/*
 * XREFs of IPSecInitAllModules @ 0x1C01EA8CC
 * Callers:
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0093D38 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C0093DBC (WfpInitializeTimerManager.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C0096084 (IPSecInitIsRunningOnXboxOne.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     IPSecInitializePacketContextModule @ 0x1C01E9C90 (IPSecInitializePacketContextModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C01E9DB8 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01E9EA0 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C01E9F50 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C01EA0B0 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C01EA12C (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C01EA1C0 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01EA224 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01EA2C8 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C01EA7BC (IPSecInitializeTaskOffloadModule.c)
 *     IPSecCalloutsRegister @ 0x1C01EAA80 (IPSecCalloutsRegister.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // rax
  __int64 v13; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager((__int64)gIPSec, dword_1C01BFA00);
  if ( inited )
    goto LABEL_24;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v3 )
  {
    v13 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
    inited = v13;
    if ( v13 )
      WfpReportErrorIPSec(v13, "IPSecDiagEventInit");
  }
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeCryptoService();
  if ( inited )
    goto LABEL_24;
  *a1 = 1;
  inited = IPsecInitMasterHashTable(a1 + 1);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeSaStoreModule();
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeTaskOffloadModule(a1 + 101, v5, v6, v7);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeUpcallModule(a1 + 96);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializePacketContextModule(a1 + 2);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_24;
  inited = IPSecInitializeTunnelModule(a1 + 98, v8, v9, v10);
  if ( inited )
    goto LABEL_24;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_24;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C01BF700, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited )
    goto LABEL_24;
  if ( !a1[102] )
  {
    v11 = IPSecCalloutsRegister();
    inited = v11;
    if ( v11 )
      WfpReportErrorIPSec(v11, "IPSecInitializeCalloutModule");
    else
      a1[102] = 1;
  }
  if ( inited )
  {
LABEL_24:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
