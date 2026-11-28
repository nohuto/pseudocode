/*
 * XREFs of Template_xxxxxx @ 0x1803EF754
 * Callers:
 *     ?UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z @ 0x1803ED6A0 (-UpdateProgress@CProgressDialog@@UEAAJ_K00000@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

ULONG Template_xxxxxx(__int64 a1, __int64 a2, ...)
{
  _QWORD v3[12]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v4; // [rsp+B0h] [rbp+57h] BYREF
  va_list va; // [rsp+B0h] [rbp+57h]
  __int64 v6; // [rsp+B8h] [rbp+5Fh] BYREF
  va_list va1; // [rsp+B8h] [rbp+5Fh]
  __int64 v8; // [rsp+C0h] [rbp+67h] BYREF
  va_list va2; // [rsp+C0h] [rbp+67h]
  __int64 v10; // [rsp+C8h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+C8h] [rbp+6Fh]
  __int64 v12; // [rsp+D0h] [rbp+77h] BYREF
  va_list va4; // [rsp+D0h] [rbp+77h]
  va_list va5; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va5, a2);
  va_start(va4, a2);
  va_start(va3, a2);
  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v4 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v6 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v8 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v10 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v12 = va_arg(va5, _QWORD);
  va_copy((va_list)v3, va);
  v3[1] = 8LL;
  va_copy((va_list)&v3[2], va1);
  v3[3] = 8LL;
  va_copy((va_list)&v3[4], va2);
  v3[5] = 8LL;
  va_copy((va_list)&v3[6], va3);
  va_copy((va_list)&v3[8], va4);
  va_copy((va_list)&v3[10], va5);
  v3[7] = 8LL;
  v3[9] = 8LL;
  v3[11] = 8LL;
  return EtwEventWrite(
           Microsoft_Windows_Shell_CoreHandle,
           &Shell32_CopyEngine_ProgressUpdate,
           6u,
           (PEVENT_DATA_DESCRIPTOR)v3);
}
