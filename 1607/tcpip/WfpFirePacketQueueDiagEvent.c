/*
 * XREFs of WfpFirePacketQueueDiagEvent @ 0x1C013EB20
 * Callers:
 *     WfpPacketQueueIndicationWorkerFwd @ 0x1C013ED00 (WfpPacketQueueIndicationWorkerFwd.c)
 *     WfpPacketQueueIndicationWorkerRcv @ 0x1C013EDC4 (WfpPacketQueueIndicationWorkerRcv.c)
 *     WfpQueueInjectionComplete @ 0x1C013F0E0 (WfpQueueInjectionComplete.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpFirePacketQueueDiagEvent(__int64 a1, __int16 a2, __int64 a3, unsigned int a4)
{
  if ( a2 == 23 )
    return WfpV6FireIpsecDiagEventFromNbl(a1, a3, a4);
  else
    return WfpV4FireIpsecDiagEventFromNbl(a1, a3, a4);
}
