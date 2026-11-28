/*
 * XREFs of WPP_SF__IPV6__IPV6_D @ 0x1C019D958
 * Callers:
 *     Ipv6pReassemblyTimeout @ 0x1C019CB30 (Ipv6pReassemblyTimeout.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF__IPV6__IPV6_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, ...)
{
  va_list va; // [rsp+98h] [rbp+30h] BYREF

  va_start(va, a5);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c4de0e2646a933598bb52129d673375d_Traceguids,
           21LL,
           a4,
           16LL,
           a5,
           16LL,
           (__int64 *)va,
           4LL,
           0LL);
}
