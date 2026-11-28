/*
 * XREFs of WPP_SF_qhDD @ 0x1C013E1B4
 * Callers:
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009C8F0 (RawCreateEndpointWorkQueueRoutine.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qhDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_a65462032b4638a8b01df15c754b5a3d_Traceguids);
}
