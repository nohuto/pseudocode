/*
 * XREFs of WPP_SF_sdq_guid_ @ 0x1C004D220
 * Callers:
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sdq_guid_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, int a6, __int64 a7)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, int *, __int64, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_b35a5f1732c63068cf3c033abadcd9b1_Traceguids,
           39LL,
           "TxfStartRm",
           11LL,
           &a5,
           4LL,
           &a6,
           8LL,
           a7,
           16LL,
           0LL);
}
