/*
 * XREFs of WPP_SF_sssdq_guid_q_guid_D @ 0x1C0048D34
 * Callers:
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x1C004761C (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     TxfSetupForDeferredAbortPriv @ 0x1C01D2FB4 (TxfSetupForDeferredAbortPriv.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sssdq_guid_q_guid_D(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        ...)
{
  __int64 v6; // r8
  __int64 v10; // r9
  __int64 v11; // r9
  const char *v12; // r11
  const char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const char *v16; // rdx
  __int64 v17; // r8
  __int64 v19; // [rsp+100h] [rbp+38h] BYREF
  va_list va; // [rsp+100h] [rbp+38h]
  __int64 v21; // [rsp+108h] [rbp+40h] BYREF
  va_list va1; // [rsp+108h] [rbp+40h]
  __int64 v23; // [rsp+110h] [rbp+48h]
  __int64 v24; // [rsp+118h] [rbp+50h] BYREF
  va_list va2; // [rsp+118h] [rbp+50h]
  __int64 v26; // [rsp+120h] [rbp+58h]
  va_list va3; // [rsp+128h] [rbp+60h] BYREF

  va_start(va3, a6);
  va_start(va2, a6);
  va_start(va1, a6);
  va_start(va, a6);
  v19 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v21 = va_arg(va2, _QWORD);
  v23 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v24 = va_arg(va3, _QWORD);
  v26 = va_arg(va3, _QWORD);
  v6 = -1LL;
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
  v12 = "NULL";
  v13 = "NULL";
  if ( a6 )
    v13 = a6;
  if ( a5 )
  {
    v14 = -1LL;
    do
      ++v14;
    while ( a5[v14] );
    v15 = v14 + 1;
  }
  else
  {
    v15 = 5LL;
  }
  v16 = "NULL";
  if ( a5 )
    v16 = a5;
  if ( a4 )
  {
    do
      ++v6;
    while ( a4[v6] );
    v17 = v6 + 1;
  }
  else
  {
    v17 = 5LL;
  }
  if ( a4 )
    v12 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, __int64, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
           a2,
           v12,
           v17,
           v16,
           v15,
           v13,
           v11,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           8LL,
           v23,
           16LL,
           (__int64 *)va2,
           8LL,
           v26,
           16LL,
           va3,
           4LL,
           0LL);
}
