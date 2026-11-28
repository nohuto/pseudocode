/*
 * XREFs of WPP_SF_qhDD @ 0x1C01388DC
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C0092EE0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qhDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_58049af1b11532634669a98ff30d10a6_Traceguids);
}
