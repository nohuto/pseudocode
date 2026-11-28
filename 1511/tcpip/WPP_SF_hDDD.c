/*
 * XREFs of WPP_SF_hDDD @ 0x1C01306CC
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C00A80C0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_hDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b0857229d54dfa37e5076546e684f3c3_Traceguids);
}
