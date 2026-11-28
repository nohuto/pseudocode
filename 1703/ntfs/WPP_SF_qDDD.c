/*
 * XREFs of WPP_SF_qDDD @ 0x1C003F0A4
 * Callers:
 *     NtfsScrubData @ 0x1C01BD120 (NtfsScrubData.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDDD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_2979c90e73e4351985134ddf618022ff_Traceguids);
}
