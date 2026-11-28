/*
 * XREFs of IPSecInitAllModules @ 0x1C0223008
 * Callers:
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00AC74C (IPSecInitIsRunningOnXboxOne.c)
 *     IPSecInitializePacketProcessingModule @ 0x1C00AC7B4 (IPSecInitializePacketProcessingModule.c)
 *     WfpCreateLookasideListSimple @ 0x1C00ADBF0 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C00B0394 (WfpInitializeTimerManager.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecCalloutsRegister @ 0x1C02231D4 (IPSecCalloutsRegister.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C0223568 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C02235E4 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C02236D4 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C0223788 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C02238F4 (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C0223974 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C0223A0C (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C0223A74 (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0223B08 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C0223FC0 (IPSecInitializePacketContextModule.c)
 *     IPSecUnInitAllModules @ 0x1C022853C (IPSecUnInitAllModules.c)
 */

__int64 __fastcall IPSecInitAllModules(_DWORD *a1)
{
  __int64 inited; // rbx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v7; // rax

  IPSecInitIsRunningOnXboxOne();
  memset(&gIPSecGlobalStats, 0, 0xD8uLL);
  memset(&gIPsecOffloadStats, 0, 0x78uLL);
  inited = WfpInitializeTimerManager(gIPSec, dword_1C01F8240);
  if ( inited )
    goto LABEL_25;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v3 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
    inited = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecDiagEventInit");
  }
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeCryptoService();
  if ( inited )
    goto LABEL_25;
  *a1 = 1;
  inited = IPsecInitMasterHashTable(a1 + 1);
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeSaStoreModule();
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeTaskOffloadModule(a1 + 101);
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeUpcallModule(a1 + 96);
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializePacketContextModule(a1 + 2);
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializePacketProcessingModule();
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeWorkItemManagementModule(a1 + 97);
  if ( inited )
    goto LABEL_25;
  inited = IPSecInitializeTunnelModule(a1 + 98);
  if ( inited )
    goto LABEL_25;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_25;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C01F7F40, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited )
    goto LABEL_25;
  if ( !a1[102] )
  {
    v5 = IPSecCalloutsRegister();
    inited = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, "IPSecInitializeCalloutModule");
    else
      a1[102] = 1;
  }
  if ( inited )
  {
LABEL_25:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, "IPSecInitAllModules");
  }
  return inited;
}
