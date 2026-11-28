/*
 * XREFs of WPP_SF_sDq_guid_q_guid_ @ 0x1C004BE50
 * Callers:
 *     TxfTransWriteLogArray @ 0x1C0137E00 (TxfTransWriteLogArray.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_sDq_guid_q_guid_(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        char a5,
        char a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  __int64 v10; // r8
  __int64 v11; // r8
  const char *v12; // rdx

  if ( a4 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a4[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  v12 = "NULL";
  if ( a4 )
    v12 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, char *, __int64, char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9b05130a22aeec6d66a096aed794c9b8_Traceguids,
           a2,
           v12,
           v11,
           &a5,
           4LL,
           &a6,
           8LL,
           a7,
           16LL,
           &a8,
           8LL,
           a9,
           16LL,
           0LL);
}
