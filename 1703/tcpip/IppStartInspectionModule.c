/*
 * XREFs of IppStartInspectionModule @ 0x1C009FE78
 * Callers:
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1C009FEE8 (WfpPacketQueueInit.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01A1650 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C02325E4 (WfpRegisterIfAddrChangeCallbacks.c)
 */

__int64 IppStartInspectionModule()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  const char *v4; // rdx

  v0 = NetioInitializeFlowsManager(&gFlowsMgr);
  if ( v0 )
  {
    v4 = "NetioInitializeFlowsManager";
LABEL_10:
    v2 = WfpReportSysErrorAsNtStatus(v1, (int)v4, v0);
    goto LABEL_5;
  }
  v0 = WfpRegisterIfAddrChangeCallbacks();
  if ( v0 )
  {
    v4 = "WfpRegisterIfAddrChangeCallbacks";
    goto LABEL_10;
  }
  v2 = WfpPacketQueueInit();
  if ( v2 )
  {
LABEL_7:
    WfpUnregisterIfAddrChangeCallbacks();
    return (unsigned int)v2;
  }
  KeInitializeSpinLock(&gWfpAudit);
  gShimVerifierFlags = 0;
  MmIsVerifierEnabled(&gShimVerifierFlags);
LABEL_5:
  if ( v2 )
    goto LABEL_7;
  return (unsigned int)v2;
}
