/*
 * XREFs of WPP_SF_sDs_guid_q_guid_D @ 0x1C0052FCC
 * Callers:
 *     TxfKtmNotification @ 0x1C002C240 (TxfKtmNotification.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sDs_guid_q_guid_D(
        __int64 a1,
        _DWORD a2,
        _DWORD a3,
        _DWORD a4,
        char a5,
        const char *a6,
        __int64 a7,
        char a8,
        __int64 a9,
        ...)
{
  const char *v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rdx
  va_list va; // [rsp+F8h] [rbp+50h] BYREF

  va_start(va, a9);
  v9 = a6;
  if ( a6 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a6[v10] );
    v11 = v10 + 1;
  }
  else
  {
    v11 = 5LL;
  }
  if ( !a6 )
    v9 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, char *, __int64, const char *, __int64, __int64, __int64, char *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_13eec9d2baa132b30612c41a79a7a840_Traceguids,
           11LL,
           "TxfKtmNotification",
           19LL,
           &a5,
           4LL,
           v9,
           v11,
           a7,
           16LL,
           &a8,
           8LL,
           a9,
           16LL,
           va,
           4LL,
           0LL);
}
