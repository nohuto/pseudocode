/*
 * XREFs of Template_pxz @ 0x1C01221CC
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpDisconnectLoopbackTcb @ 0x1C011CDC4 (TcpDisconnectLoopbackTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall Template_pxz(__int64 a1, __int64 a2, const GUID *a3, __int64 a4, __int64 a5, const wchar_t *a6)
{
  const wchar_t *v6; // rcx
  __int64 v7; // rax
  int v8; // edx
  __int64 v10; // [rsp+30h] [rbp-50h] BYREF
  _QWORD UserData[5]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  __int64 v14; // [rsp+A8h] [rbp+28h] BYREF

  v14 = a4;
  v6 = a6;
  UserData[0] = &v14;
  UserData[2] = &v10;
  v10 = 0LL;
  UserData[1] = 8LL;
  UserData[3] = 8LL;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( a6[v7] );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v12 = v8;
  v13 = 0;
  if ( !a6 )
    v6 = L"NULL";
  UserData[4] = v6;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_DISCONNECT_TCB_REQUEST, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
