/*
 * XREFs of WPP_SF__IPV4_ @ 0x1C0173260
 * Callers:
 *     Ipv4pHandleAddressMaskRequest @ 0x1C01727B0 (Ipv4pHandleAddressMaskRequest.c)
 *     Ipv4pHandleEchoRequest @ 0x1C0172AC4 (Ipv4pHandleEchoRequest.c)
 *     Ipv4pHandleTimestampRequest @ 0x1C0172EA4 (Ipv4pHandleTimestampRequest.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, __int64 a4)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
           a2,
           a4,
           4LL,
           0LL);
}
