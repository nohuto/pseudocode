/*
 * XREFs of WPP_SF_Ldq_guid_d @ 0x1C0049C78
 * Callers:
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_Ldq_guid_d(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_db93c13ec66b39c847a15980b8e9df59_Traceguids);
}
