/*
 * XREFs of WPP_SF_XX @ 0x1C000793C
 * Callers:
 *     PmIoctlSetClusterInfo @ 0x1C001A1F8 (PmIoctlSetClusterInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00058E0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_XX(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5d1e5a31f37937a54e666b820c045574_Traceguids);
}
