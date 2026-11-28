/*
 * XREFs of WPP_SF_qDdd @ 0x1C012FB74
 * Callers:
 *     TcpOffloadReceiveHandler @ 0x1C012E2C0 (TcpOffloadReceiveHandler.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids);
}
