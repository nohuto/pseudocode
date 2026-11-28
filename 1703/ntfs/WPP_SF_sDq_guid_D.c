/*
 * XREFs of WPP_SF_sDq_guid_D @ 0x1C004F99C
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_D(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_881379cd816f378ba0a6bb970f46524f_Traceguids);
}
