/*
 * XREFs of WPP_SF_dddd @ 0x1C01805A8
 * Callers:
 *     IsTrafficMatchV4 @ 0x1C0227EFC (IsTrafficMatchV4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_dddd(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_88d81d4452ac37cffd9074a82fd71986_Traceguids);
}
