/*
 * XREFs of WPP_SF_DDxx @ 0x1C01A5F24
 * Callers:
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_6390157c4a533fd74a7b2e29aeb4672a_Traceguids);
}
