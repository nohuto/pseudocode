/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C0180494
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C017F9FC (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C01800DC (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_ed8203a63a2c3046e49d7eca8ede4cda_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
