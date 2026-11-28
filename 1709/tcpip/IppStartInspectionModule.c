/*
 * XREFs of IppStartInspectionModule @ 0x1C00ABD5C
 * Callers:
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPacketQueueInit @ 0x1C00ABDCC (WfpPacketQueueInit.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01B3FD4 (WfpUnregisterIfAddrChangeCallbacks.c)
 *     WfpRegisterIfAddrChangeCallbacks @ 0x1C0246C94 (WfpRegisterIfAddrChangeCallbacks.c)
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
