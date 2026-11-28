/*
 * XREFs of WPP_SF_dddd @ 0x1C018EF48
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C023C0F0 (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_88d81d4452ac37cffd9074a82fd71986_Traceguids);
}
