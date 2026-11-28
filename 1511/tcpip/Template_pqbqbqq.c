/*
 * XREFs of Template_pqbqbqq @ 0x1C0116048
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C001DE58 (TcpContinueCreateAndConnectEx.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     TcpShutdownLoopbackTcb @ 0x1C00B8F9C (TcpShutdownLoopbackTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00B93D8 (TcpRemoveTcbTuple.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 *     TcpTryToStartSynOrRstValidation @ 0x1C012C2F0 (TcpTryToStartSynOrRstValidation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqbqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-59h] BYREF
  int v5; // [rsp+58h] [rbp-31h]
  int v6; // [rsp+5Ch] [rbp-2Dh]
  va_list v7; // [rsp+60h] [rbp-29h]
  __int64 v8; // [rsp+68h] [rbp-21h]
  __int64 v9; // [rsp+70h] [rbp-19h]
  int v10; // [rsp+78h] [rbp-11h]
  int v11; // [rsp+7Ch] [rbp-Dh]
  va_list v12; // [rsp+80h] [rbp-9h]
  __int64 v13; // [rsp+88h] [rbp-1h]
  va_list v14; // [rsp+90h] [rbp+7h]
  __int64 v15; // [rsp+98h] [rbp+Fh]
  __int64 v16; // [rsp+D8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+D8h] [rbp+4Fh]
  __int64 v18; // [rsp+E0h] [rbp+57h] BYREF
  va_list va1; // [rsp+E0h] [rbp+57h]
  __int64 v20; // [rsp+E8h] [rbp+5Fh]
  __int64 v21; // [rsp+F0h] [rbp+67h] BYREF
  va_list va2; // [rsp+F0h] [rbp+67h]
  __int64 v23; // [rsp+F8h] [rbp+6Fh]
  __int64 v24; // [rsp+100h] [rbp+77h] BYREF
  va_list va3; // [rsp+100h] [rbp+77h]
  va_list va4; // [rsp+108h] [rbp+7Fh] BYREF

  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v18 = va_arg(va2, _QWORD);
  v20 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v21 = va_arg(va3, _QWORD);
  v23 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v20;
  v5 = v18;
  va_copy(v7, va2);
  v9 = v23;
  v10 = v21;
  va_copy(v12, va3);
  va_copy(v14, va4);
  UserData[3] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v11 = 0;
  v13 = 4LL;
  v15 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
