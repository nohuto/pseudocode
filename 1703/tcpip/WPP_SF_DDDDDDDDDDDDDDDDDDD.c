/*
 * XREFs of WPP_SF_DDDDDDDDDDDDDDDDDDD @ 0x1C01806A4
 * Callers:
 *     IPSecTraceCapabilitiesV1 @ 0x1C00834AC (IPSecTraceCapabilitiesV1.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDDDDDDDDDDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ec9d5493013633d94482df62845beb08_Traceguids);
}
