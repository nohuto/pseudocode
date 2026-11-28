/*
 * XREFs of WPP_SF_qDDDDDDD @ 0x1C0128D54
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDDDDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids);
}
