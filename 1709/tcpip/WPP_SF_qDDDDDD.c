/*
 * XREFs of WPP_SF_qDDDDDD @ 0x1C012DAA4
 * Callers:
 *     TcpBwUpdateEre @ 0x1C005C630 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids);
}
