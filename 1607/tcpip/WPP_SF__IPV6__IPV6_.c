/*
 * XREFs of WPP_SF__IPV6__IPV6_ @ 0x1C017A2AC
 * Callers:
 *     IPSecTraceFilterV6 @ 0x1C020FF08 (IPSecTraceFilterV6.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__IPV6__IPV6_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_e13dee5778e6305231a9af7b906a3ef4_Traceguids,
           11LL,
           a4,
           16LL,
           a5,
           16LL,
           0LL);
}
