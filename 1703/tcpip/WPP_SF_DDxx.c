/*
 * XREFs of WPP_SF_DDxx @ 0x1C01949E8
 * Callers:
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_dc2cb544b6913b9f47ee2336f690dbfb_Traceguids);
}
