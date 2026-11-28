/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C004633C
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids);
}
