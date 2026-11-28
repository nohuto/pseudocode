/*
 * XREFs of WPP_SF_qqxxDD @ 0x1C0039320
 * Callers:
 *     NtfsModifyBitsInBitmap @ 0x1C019BC6C (NtfsModifyBitsInBitmap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids);
}
