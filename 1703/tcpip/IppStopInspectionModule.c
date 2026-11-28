/*
 * XREFs of IppStopInspectionModule @ 0x1C013F9D8
 * Callers:
 *     NlCleanup @ 0x1C020E0E0 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C013D5A0 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01A1650 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
