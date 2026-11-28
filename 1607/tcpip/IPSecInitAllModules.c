/*
 * XREFs of IPSecInitAllModules @ 0x1C01FAD44
 * Callers:
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpCreateLookasideListSimple @ 0x1C0099200 (WfpCreateLookasideListSimple.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C009922C (IPSecInitIsRunningOnXboxOne.c)
 *     WfpInitializeTimerManager @ 0x1C009DD2C (WfpInitializeTimerManager.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecInitializePacketContextModule @ 0x1C01FAC1C (IPSecInitializePacketContextModule.c)
 *     IPSecCalloutsRegister @ 0x1C01FAEF8 (IPSecCalloutsRegister.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C01FB164 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C01FB348 (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C01FB3D4 (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C01FB484 (IPSecInitializeSaStoreModule.c)
 *     IPsecFwdStateInit @ 0x1C01FB5E4 (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C01FB678 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C01FB6DC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C01FB780 (IPSecInitializeTunnelModule.c)
 *     IPsecInitMasterHashTable @ 0x1C01FBBFC (IPsecInitMasterHashTable.c)
 *     IPSecUnInitAllModules @ 0x1C0202698 (IPSecUnInitAllModules.c)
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
  inited = WfpInitializeTimerManager((__int64)gIPSec, dword_1C01D0F00);
  if ( inited )
    goto LABEL_24;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v3 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
    inited = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, (int)"IPSecDiagEventInit");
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
  inited = IPSecInitializeTaskOffloadModule(a1 + 101);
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
  inited = IPSecInitializeTunnelModule(a1 + 98);
  if ( inited )
    goto LABEL_24;
  inited = IPsecFwdStateInit();
  if ( inited )
    goto LABEL_24;
  if ( !a1[99] )
  {
    WfpCreateLookasideListSimple(&stru_1C01D0BC0, 0x50uLL, 0x636E7049u);
    a1[99] = 1;
  }
  inited = IPSecInitializeNsConnectionModule(a1 + 100);
  if ( inited )
    goto LABEL_24;
  if ( !a1[102] )
  {
    v5 = IPSecCalloutsRegister();
    inited = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, (int)"IPSecInitializeCalloutModule");
    else
      a1[102] = 1;
  }
  if ( inited )
  {
LABEL_24:
    IPSecUnInitAllModules(a1);
    WfpReportErrorIPSec(inited, (int)"IPSecInitAllModules");
  }
  return inited;
}
