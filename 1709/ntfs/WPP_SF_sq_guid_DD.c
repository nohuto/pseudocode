/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C004D350
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids);
}
