/*
 * XREFs of WPP_SF_XX_guid_c @ 0x1C000A590
 * Callers:
 *     PmIoctlSetDiskAttributes @ 0x1C001CB1C (PmIoctlSetDiskAttributes.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008400 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_XX_guid_c(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_931279c064d0381cc40df6b61a76b702_Traceguids);
}
