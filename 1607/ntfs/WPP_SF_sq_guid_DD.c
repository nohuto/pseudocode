/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C00487AC
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_DD(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -1LL;
  do
    ++v1;
  while ( aTxfstartrm[v1] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids);
}
