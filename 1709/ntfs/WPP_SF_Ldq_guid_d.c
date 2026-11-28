/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C004CFC8
 * Callers:
 *     TxfHardErrorFcn @ 0x1C004BC10 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids);
}
