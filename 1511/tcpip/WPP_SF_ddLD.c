/*
 * XREFs of WPP_SF_ddLD @ 0x1C016B35C
 * Callers:
 *     IPSecLogWfpValue @ 0x1C01F2D34 (IPSecLogWfpValue.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_ddLD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c84a7f17386b3c8ee951d538cd7b1892_Traceguids);
}
