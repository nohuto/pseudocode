/*
 * XREFs of WPP_SF_qhDd @ 0x1C012F66C
 * Callers:
 *     UdpCreateEndpointWorkQueueRoutine @ 0x1C0006C90 (UdpCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qhDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_97b5f1439501caafcf721c786abe6735_Traceguids);
}
