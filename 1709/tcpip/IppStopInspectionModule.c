/*
 * XREFs of IppStopInspectionModule @ 0x1C01496C8
 * Callers:
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C01470A8 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01B3FD4 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
