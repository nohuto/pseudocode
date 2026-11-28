/*
 * XREFs of WPP_SF_ssq_guid_D @ 0x1C0048B4C
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_ssq_guid_D(__int64 a1, __int64 a2, __int64 a3, __int64 a4, const char *a5, ...)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rdx
  const char *v8; // r9
  __int64 v10; // [rsp+B8h] [rbp+30h] BYREF
  va_list va; // [rsp+B8h] [rbp+30h]
  __int64 v12; // [rsp+C0h] [rbp+38h]
  va_list va1; // [rsp+C8h] [rbp+40h] BYREF

  va_start(va1, a5);
  va_start(va, a5);
  v10 = va_arg(va1, _QWORD);
  v12 = va_arg(va1, _QWORD);
  v5 = -1LL;
  if ( a5 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a5[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = "NULL";
  if ( a5 )
    v8 = a5;
  do
    ++v5;
  while ( aTxfinitializev[v5] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, const char *, __int64, __int64 *, __int64, __int64, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
           29LL,
           "TxfInitializeVolume",
           v5 + 1,
           v8,
           v7,
           (__int64 *)va,
           8LL,
           v12,
           16LL,
           va1,
           4LL,
           0LL);
}
