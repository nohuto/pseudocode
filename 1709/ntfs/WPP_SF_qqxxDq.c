/*
 * XREFs of WPP_SF_qqxxDq @ 0x1C003BFEC
 * Callers:
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qqxxDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8cc4a8fc51793844c910a414a15dd73d_Traceguids);
}
