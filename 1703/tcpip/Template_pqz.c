/*
 * XREFs of Template_pqz @ 0x1C0121E90
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C006F340 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqz(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v4; // rax
  int v5; // edx
  _QWORD UserData[5]; // [rsp+30h] [rbp-40h] BYREF
  int v8; // [rsp+58h] [rbp-18h]
  int v9; // [rsp+5Ch] [rbp-14h]
  __int64 v10; // [rsp+98h] [rbp+28h] BYREF
  va_list va; // [rsp+98h] [rbp+28h]
  __int64 v12; // [rsp+A0h] [rbp+30h] BYREF
  va_list va1; // [rsp+A0h] [rbp+30h]
  const wchar_t *v14; // [rsp+A8h] [rbp+38h]
  va_list va2; // [rsp+B0h] [rbp+40h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v12 = va_arg(va2, _QWORD);
  v14 = va_arg(va2, const wchar_t *);
  v3 = v14;
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  if ( v14 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( v14[v4] );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v8 = v5;
  v9 = 0;
  if ( !v14 )
    v3 = L"NULL";
  UserData[4] = v3;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_TEMPLATE_CHANGED, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
