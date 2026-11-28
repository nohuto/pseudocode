/*
 * XREFs of WPP_SF_q_IPV6_DD @ 0x1C0145D74
 * Callers:
 *     WfpAleLogRemoteAddressValidation @ 0x1C0146460 (WfpAleLogRemoteAddressValidation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_q_IPV6_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_838699bfe225304859ed82c0a10c0077_Traceguids);
}
