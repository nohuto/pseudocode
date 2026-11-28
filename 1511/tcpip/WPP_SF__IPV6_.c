/*
 * XREFs of WPP_SF__IPV6_ @ 0x1C01783D8
 * Callers:
 *     Icmpv6pHandleEchoRequest @ 0x1C0178194 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_910905b348fa8677f409cd3ee3ddba19_Traceguids,
           a2,
           a4,
           16LL,
           0LL);
}
