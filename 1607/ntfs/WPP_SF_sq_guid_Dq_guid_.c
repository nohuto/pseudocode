/*
 * XREFs of WPP_SF_sq_guid_Dq_guid_ @ 0x1C004F150
 * Callers:
 *     TxfAdvanceBaseLsn @ 0x1C004CBEC (TxfAdvanceBaseLsn.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_Dq_guid_(__int64 a1)
{
  __int64 v1; // rdx

  v1 = -1LL;
  do
    ++v1;
  while ( aTxfadvancebase[v1] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_bdd7c9c9130b3359a1813abde08e8dfe_Traceguids);
}
