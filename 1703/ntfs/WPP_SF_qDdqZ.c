/*
 * XREFs of WPP_SF_qDdqZ @ 0x1C003FAB4
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsInsertHashEntry @ 0x1C00F0CA0 (NtfsInsertHashEntry.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_qDdqZ(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_0795b80c28d43db5190e822cdb272327_Traceguids);
}
