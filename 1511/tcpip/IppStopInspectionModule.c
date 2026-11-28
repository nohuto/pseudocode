/*
 * XREFs of IppStopInspectionModule @ 0x1C0138990
 * Callers:
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C01368C0 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C0187D2C (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
