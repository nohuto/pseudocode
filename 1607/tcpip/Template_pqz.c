/*
 * XREFs of Template_pqz @ 0x1C0122B0C
 * Callers:
 *     TcpUpdateTemplateAndCacheTemplateOptions @ 0x1C0013E20 (TcpUpdateTemplateAndCacheTemplateOptions.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpCreateSynTcb @ 0x1C0129494 (TcpCreateSynTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqz(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  __int64 v3; // rax
  int v4; // edx
  const wchar_t *v5; // rax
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
  va_copy((va_list)UserData, va);
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  UserData[3] = 4LL;
  if ( v14 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( v14[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  v5 = L"NULL";
  if ( v14 )
    v5 = v14;
  UserData[4] = v5;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_TEMPLATE_CHANGED, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
