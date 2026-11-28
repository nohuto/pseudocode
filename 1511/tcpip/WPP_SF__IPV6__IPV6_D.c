/*
 * XREFs of WPP_SF__IPV6__IPV6_D @ 0x1C0177230
 * Callers:
 *     Ipv6pReassemblyTimeout @ 0x1C01765D0 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6__IPV6_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_76940135e8b6e4c8710d56ea31c7f321_Traceguids,
           19LL,
           a4,
           16LL,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
