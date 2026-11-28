/*
 * XREFs of WPP_SF_DDDDd @ 0x1C019DD88
 * Callers:
 *     RssRefreshLinkState @ 0x1C0203C58 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c60ffcf8da0130509808c0b85ad15d0e_Traceguids);
}
