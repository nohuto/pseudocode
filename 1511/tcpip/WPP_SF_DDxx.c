/*
 * XREFs of WPP_SF_DDxx @ 0x1C017D72C
 * Callers:
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e0542caf69c25630d95121e00c5b0090_Traceguids);
}
