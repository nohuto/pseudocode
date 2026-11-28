/*
 * XREFs of WPP_SF_sdq_guid_ @ 0x1C00465B8
 * Callers:
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sdq_guid_(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 a7)
{
  __int64 v7; // rdx

  v7 = -1LL;
  do
    ++v7;
  while ( aTxfstartrm[v7] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_38894d9db8d1abd3b698d7bb883a0208_Traceguids,
           39LL,
           "TxfStartRm",
           v7 + 1,
           &a5,
           4LL,
           &a6,
           8LL,
           a7,
           16LL,
           0LL);
}
