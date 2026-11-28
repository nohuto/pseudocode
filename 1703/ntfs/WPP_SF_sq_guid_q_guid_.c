/*
 * XREFs of WPP_SF_sq_guid_q_guid_ @ 0x1C004A214
 * Callers:
 *     TxfKtmNotification @ 0x1C00279A0 (TxfKtmNotification.c)
 *     TxfTryAbortTransaction @ 0x1C0049780 (TxfTryAbortTransaction.c)
 *     TxfAdvanceBaseLsn @ 0x1C004E38C (TxfAdvanceBaseLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0136DF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        __int64 a6,
        char a7,
        __int64 a8)
{
  __int64 v8; // r11
  __int64 v9; // r11

  if ( a4 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a4[v8] );
    v9 = v8 + 1;
  }
  else
  {
    v9 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v9,
           &a5,
           8LL,
           a6,
           16LL,
           &a7,
           8LL,
           a8,
           16LL,
           0LL);
}
