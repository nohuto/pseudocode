/*
 * XREFs of Template_qpxxxq @ 0x18028E554
 * Callers:
 *     ?_Invoke@CDefViewSink@@AEAAJI_K_J@Z @ 0x180077158 (-_Invoke@CDefViewSink@@AEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG Template_qpxxxq(__int64 a1, __int64 a2, int a3, ...)
{
  _QWORD v4[12]; // [rsp+20h] [rbp-39h] BYREF
  int v5; // [rsp+B0h] [rbp+57h] BYREF
  __int64 v6; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va; // [rsp+B8h] [rbp+5Fh]
  __int64 v8; // [rsp+C0h] [rbp+67h] BYREF
  va_list va1; // [rsp+C0h] [rbp+67h]
  __int64 v10; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va2; // [rsp+C8h] [rbp+6Fh]
  __int64 v12; // [rsp+D0h] [rbp+77h] BYREF
  va_list va3; // [rsp+D0h] [rbp+77h]
  va_list va4; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v8 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v10 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v12 = va_arg(va4, _QWORD);
  v5 = a3;
  v4[0] = &v5;
  v4[1] = 4LL;
  va_copy((va_list)&v4[2], va);
  v4[3] = 8LL;
  va_copy((va_list)&v4[4], va1);
  v4[5] = 8LL;
  va_copy((va_list)&v4[6], va2);
  va_copy((va_list)&v4[8], va3);
  va_copy((va_list)&v4[10], va4);
  v4[7] = 8LL;
  v4[9] = 8LL;
  v4[11] = 4LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_CDefViewSink_PostMessage_Info,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v4);
}
