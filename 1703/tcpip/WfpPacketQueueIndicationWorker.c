/*
 * XREFs of WfpPacketQueueIndicationWorker @ 0x1C013D740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpPacketQueueIndicationWorker(__int64 a1, __int64 a2)
{
  if ( *(_DWORD *)(a2 + 8) == 1 )
    return WfpPacketQueueIndicationWorkerRcv();
  else
    return WfpPacketQueueIndicationWorkerFwd();
}
