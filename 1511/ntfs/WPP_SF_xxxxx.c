/*
 * XREFs of WPP_SF_xxxxx @ 0x1C00380F4
 * Callers:
 *     NtfsSetTPMap @ 0x1C0187688 (NtfsSetTPMap.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_xxxxx(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids);
}
