/*
 * XREFs of WPP_SF_sDDq @ 0x1C0049DCC
 * Callers:
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDDq(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids);
}
