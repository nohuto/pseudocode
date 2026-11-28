/*
 * XREFs of WPP_SF_sDDq @ 0x1C0048540
 * Callers:
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sDDq(__int64 a1, __int64 a2, __int64 a3, __int64 a4, ...)
{
  __int64 v4; // rdx
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h] BYREF
  va_list va1; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a4);
  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  v4 = -1LL;
  do
    ++v4;
  while ( aTxfinitializev[v4] );
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, const char *, __int64, __int64 *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_439d8f44b4fc3177eaf567ea6543833a_Traceguids,
           26LL,
           "TxfInitializeVolume",
           v4 + 1,
           (__int64 *)va,
           4LL,
           (__int64 *)va1,
           4LL,
           va2,
           8LL,
           0LL);
}
