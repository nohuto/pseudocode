/*
 * XREFs of Template_pqqqxxii @ 0x1C00C56A4
 * Callers:
 *     TcpTailLossProbeTcbSend @ 0x1C00065BC (TcpTailLossProbeTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpTcbKeepAliveSend @ 0x1C001A514 (TcpTcbKeepAliveSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0045C70 (TcpDeliverDataToClient.c)
 *     TcpSetSockOptTcb @ 0x1C005E16C (TcpSetSockOptTcb.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqxxii(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[16]; // [rsp+30h] [rbp-71h] BYREF
  __int64 v5; // [rsp+E8h] [rbp+47h] BYREF
  va_list va; // [rsp+E8h] [rbp+47h]
  __int64 v7; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+4Fh]
  __int64 v9; // [rsp+F8h] [rbp+57h] BYREF
  va_list va2; // [rsp+F8h] [rbp+57h]
  __int64 v11; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+100h] [rbp+5Fh]
  __int64 v13; // [rsp+108h] [rbp+67h] BYREF
  va_list va4; // [rsp+108h] [rbp+67h]
  __int64 v15; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va5; // [rsp+110h] [rbp+6Fh]
  __int64 v17; // [rsp+118h] [rbp+77h] BYREF
  va_list va6; // [rsp+118h] [rbp+77h]
  va_list va7; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va7, a3);
  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v5 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v7 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v9 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v11 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v13 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v15 = va_arg(va6, _QWORD);
  va_copy(va7, va6);
  v17 = va_arg(va7, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[3] = 4LL;
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  va_copy((va_list)&UserData[8], va4);
  va_copy((va_list)&UserData[10], va5);
  va_copy((va_list)&UserData[12], va6);
  va_copy((va_list)&UserData[14], va7);
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 8LL;
  UserData[11] = 8LL;
  UserData[13] = 8LL;
  UserData[15] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_TCB_TIMER_START, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
