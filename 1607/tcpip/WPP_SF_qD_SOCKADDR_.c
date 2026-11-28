/*
 * XREFs of WPP_SF_qD_SOCKADDR_ @ 0x1C01387C0
 * Callers:
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     RawBindEndpointInspectComplete @ 0x1C0082470 (RawBindEndpointInspectComplete.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_qD_SOCKADDR_(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  __int64 v4; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  __int64 v6; // [rsp+A0h] [rbp+28h] BYREF
  va_list va1; // [rsp+A0h] [rbp+28h]
  __int64 v8; // [rsp+A8h] [rbp+30h]
  va_list va2; // [rsp+B0h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  v8 = va_arg(va2, _QWORD);
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, __int64 *, __int64, __int64 *, __int64, __int64, __int64, _QWORD, _QWORD, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_58049af1b11532634669a98ff30d10a6_Traceguids,
           a2,
           (__int64 *)va,
           8LL,
           (__int64 *)va1,
           4LL,
           v8 + 8,
           2LL,
           *(_QWORD *)v8,
           *(unsigned __int16 *)(v8 + 8),
           0LL);
}
