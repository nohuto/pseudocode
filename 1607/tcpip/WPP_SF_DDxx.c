/*
 * XREFs of WPP_SF_DDxx @ 0x1C018C21C
 * Callers:
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_dc405b31da6537bf0ce0545028074e35_Traceguids);
}
