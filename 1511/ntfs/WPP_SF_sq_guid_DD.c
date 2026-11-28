/*
 * XREFs of WPP_SF_sq_guid_DD @ 0x1C0046700
 * Callers:
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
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
           &WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids);
}
