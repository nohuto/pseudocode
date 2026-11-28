/*
 * XREFs of WPP_SF_IqD @ 0x1C01567F4
 * Callers:
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IqD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_863cc0f667083f6c80ab87bc88602b7d_Traceguids);
}
