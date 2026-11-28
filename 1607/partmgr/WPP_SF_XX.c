/*
 * XREFs of WPP_SF_XX @ 0x1C000843C
 * Callers:
 *     PmIoctlSetClusterInfo @ 0x1C001C198 (PmIoctlSetClusterInfo.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0005DA0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_XX(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bcb73beec86932fe864e7210faa11b7a_Traceguids);
}
