/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C0122918
 * Callers:
 *     TcpBwUpdateEre @ 0x1C006CCC0 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_937e61962a99b0354707618441e6cb45_Traceguids);
}
