/*
 * XREFs of IppStopInspectionModule @ 0x1C0140D60
 * Callers:
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 * Callees:
 *     WfpPacketQueueDestroy @ 0x1C013EB54 (WfpPacketQueueDestroy.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01975D0 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 IppStopInspectionModule()
{
  NetioUnInitializeFlowsManager(&gFlowsMgr);
  WfpUnregisterIfAddrChangeCallbacks();
  WfpPacketQueueDestroy();
  return 0LL;
}
