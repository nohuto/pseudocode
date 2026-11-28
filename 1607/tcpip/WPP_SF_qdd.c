/*
 * XREFs of WPP_SF_qdd @ 0x1C0131790
 * Callers:
 *     TcpOffloadReceiveRequestWithPartialConsumption @ 0x1C0130890 (TcpOffloadReceiveRequestWithPartialConsumption.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qdd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_021b8dc0e65b3c7c7f229c3a116fadbe_Traceguids);
}
