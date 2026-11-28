/*
 * XREFs of Template_pzqq @ 0x1C00C0824
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpTcbSendDatagramsComplete @ 0x1C006E120 (TcpTcbSendDatagramsComplete.c)
 *     TcpCompleteTcbSend @ 0x1C01197FC (TcpCompleteTcbSend.c)
 *     TcpInspectCompleteTcbSend @ 0x1C0119E84 (TcpInspectCompleteTcbSend.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pzqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  const wchar_t *v3; // rcx
  __int64 v5; // rax
  int v6; // edx
  _QWORD UserData[3]; // [rsp+30h] [rbp-21h] BYREF
  int v9; // [rsp+48h] [rbp-9h]
  int v10; // [rsp+4Ch] [rbp-5h]
  va_list v11; // [rsp+50h] [rbp-1h]
  __int64 v12; // [rsp+58h] [rbp+7h]
  va_list v13; // [rsp+60h] [rbp+Fh]
  __int64 v14; // [rsp+68h] [rbp+17h]
  __int64 v15; // [rsp+B8h] [rbp+67h] BYREF
  va_list va; // [rsp+B8h] [rbp+67h]
  const wchar_t *v17; // [rsp+C0h] [rbp+6Fh]
  __int64 v18; // [rsp+C8h] [rbp+77h] BYREF
  va_list va1; // [rsp+C8h] [rbp+77h]
  va_list va2; // [rsp+D0h] [rbp+7Fh] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  v17 = va_arg(va1, const wchar_t *);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v3 = v17;
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  if ( v17 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( v17[v5] );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v9 = v6;
  v10 = 0;
  v12 = 4LL;
  if ( !v17 )
    v3 = L"NULL";
  v14 = 4LL;
  UserData[2] = v3;
  va_copy(v11, va1);
  va_copy(v13, va2);
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 4u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
