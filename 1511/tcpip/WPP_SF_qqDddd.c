/*
 * XREFs of WPP_SF_qqDddd @ 0x1C012B278
 * Callers:
 *     TcpOffloadReceiveRequestComplete @ 0x1C0129FB0 (TcpOffloadReceiveRequestComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqDddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_d888db28ce52790cb4876d6b88157097_Traceguids);
}
