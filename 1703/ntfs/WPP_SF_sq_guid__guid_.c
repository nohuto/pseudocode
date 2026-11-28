/*
 * XREFs of WPP_SF_sq_guid__guid_ @ 0x1C004A168
 * Callers:
 *     TxfCreateKtmResourceManagerObject @ 0x1C0136954 (TxfCreateKtmResourceManagerObject.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid__guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v7; // r10
  __int64 v8; // r10

  if ( a4 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a4[v7] );
    v8 = v7 + 1;
  }
  else
  {
    v8 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, __int64, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v8,
           &a5,
           8LL,
           a6,
           16LL,
           a7,
           16LL,
           0LL);
}
