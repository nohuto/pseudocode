/*
 * XREFs of IPSecInitAllModules @ 0x1C0210C50
 * Callers:
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IPSecInitIsRunningOnXboxOne @ 0x1C00984A8 (IPSecInitIsRunningOnXboxOne.c)
 *     WfpCreateLookasideListSimple @ 0x1C00995A4 (WfpCreateLookasideListSimple.c)
 *     WfpInitializeTimerManager @ 0x1C009BCDC (WfpInitializeTimerManager.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     IPSecCalloutsRegister @ 0x1C0210E0C (IPSecCalloutsRegister.c)
 *     IPSecInitializeTaskOffloadModule @ 0x1C0211124 (IPSecInitializeTaskOffloadModule.c)
 *     IPSecInitializeUpcallModule @ 0x1C021121C (IPSecInitializeUpcallModule.c)
 *     IPSecInitializeNsConnectionModule @ 0x1C021130C (IPSecInitializeNsConnectionModule.c)
 *     IPSecInitializeSaStoreModule @ 0x1C02113C0 (IPSecInitializeSaStoreModule.c)
 *     IPsecInitMasterHashTable @ 0x1C021152C (IPsecInitMasterHashTable.c)
 *     IPsecFwdStateInit @ 0x1C02115AC (IPsecFwdStateInit.c)
 *     IPSecInitializeCryptoService @ 0x1C0211644 (IPSecInitializeCryptoService.c)
 *     IPSecInitializeWorkItemManagementModule @ 0x1C02116AC (IPSecInitializeWorkItemManagementModule.c)
 *     IPSecInitializeTunnelModule @ 0x1C0211740 (IPSecInitializeTunnelModule.c)
 *     IPSecInitializePacketContextModule @ 0x1C0211BD0 (IPSecInitializePacketContextModule.c)
 *     IPSecUnInitAllModules @ 0x1C0216408 (IPSecUnInitAllModules.c)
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
  inited = WfpInitializeTimerManager((__int64)gIPSec, dword_1C01E6080);
  if ( inited )
    goto LABEL_24;
  v3 = FwpmEventProviderCreate0(2LL, &gIPsecEventDiagHandle);
  if ( v3 )
  {
    v7 = WfpReportSysErrorAsNtStatus(v4, (int)"FwpmEventProviderCreate0", v3);
    inited = v7;
    if ( v7 )
      WfpReportErrorIPSec(v7, "IPSecDiagEventInit");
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
    WfpCreateLookasideListSimple(&stru_1C01E5D40, 0x50uLL, 0x636E7049u);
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
      WfpReportErrorIPSec(v5, "IPSecInitializeCalloutModule");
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
