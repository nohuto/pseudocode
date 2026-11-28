/*
 * XREFs of WPP_SF__sid_ @ 0x1C0155418
 * Callers:
 *     EQoSpMergePolicyTableList @ 0x1C01538C8 (EQoSpMergePolicyTableList.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF__sid_(__int64 a1, unsigned __int16 a2, __int64 a3, void *a4)
{
  ULONG v7; // edi
  BOOLEAN valid; // al
  const char *v9; // rdx

  if ( a4 && RtlValidSid(a4) )
    v7 = RtlLengthSid(a4);
  else
    v7 = 5;
  if ( a4 )
  {
    valid = RtlValidSid(a4);
    v9 = "NULL";
    if ( valid )
      v9 = (const char *)a4;
  }
  else
  {
    v9 = "NULL";
  }
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_8fa90324313334072315313b79c75b93_Traceguids,
           a2,
           v9,
           v7,
           0LL);
}
