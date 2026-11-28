/*
 * XREFs of Template_pxz @ 0x1C0122E38
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011E7B0 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pxz(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5, const wchar_t *a6)
{
  __int64 v6; // rax
  int v7; // edx
  const wchar_t *v8; // rax
  __int64 v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD UserData[5]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+60h] [rbp-10h]
  int v13; // [rsp+64h] [rbp-Ch]
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF

  v14 = a4;
  UserData[0] = &v14;
  UserData[2] = &v10;
  v10 = 0LL;
  UserData[1] = 8LL;
  UserData[3] = 8LL;
  if ( a6 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( a6[v6] );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v12 = v7;
  v13 = 0;
  v8 = L"NULL";
  if ( a6 )
    v8 = a6;
  UserData[4] = v8;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_DISCONNECT_TCB_REQUEST, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
