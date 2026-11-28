/*
 * XREFs of WPP_SF_qD_SOCKADDR__SOCKADDR_ @ 0x1C0138B88
 * Callers:
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD_SOCKADDR__SOCKADDR_(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+B8h] [rbp+20h] BYREF
  va_list va; // [rsp+B8h] [rbp+20h]
  __int64 v6; // [rsp+C0h] [rbp+28h] BYREF
  va_list va1; // [rsp+C0h] [rbp+28h]
  __int64 v8; // [rsp+C8h] [rbp+30h]
  __int64 v9; // [rsp+D0h] [rbp+38h]
  va_list va2; // [rsp+D8h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  v8 = va_arg(va2, _QWORD);
  v9 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, __int64, __int64 *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, __int64, __int64, _QWORD, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_31ee5c7d764432fe9deb72e09fdfa099_Traceguids,
           11LL,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v8 + 8,
           2LL,
           *(_QWORD *)v8,
           *(unsigned __int16 *)(v8 + 8),
           v9 + 8,
           2LL,
           *(_QWORD *)v9,
           *(unsigned __int16 *)(v9 + 8),
           0LL);
}
