/*
 * XREFs of WPP_SF_DDDDd @ 0x1C01AF3E4
 * Callers:
 *     RssRefreshLinkState @ 0x1C0216B78 (RssRefreshLinkState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DDDDd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_35bf61cca87832be1551880e092f7474_Traceguids);
}
