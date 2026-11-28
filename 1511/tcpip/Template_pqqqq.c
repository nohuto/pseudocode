/*
 * XREFs of Template_pqqqq @ 0x1C011769C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     CTcpAckCallback @ 0x1C006ED98 (CTcpAckCallback.c)
 *     CTcpDupAckCallback @ 0x1C006EF70 (CTcpDupAckCallback.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     NdkpiGetConnectionData @ 0x1C0181950 (NdkpiGetConnectionData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqq(_DWORD a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, char a5, char a6, ...)
{
  _QWORD UserData[10]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+5Fh] BYREF
  __int64 v9; // [rsp+D0h] [rbp+77h] BYREF
  va_list va; // [rsp+D0h] [rbp+77h]
  va_list va1; // [rsp+D8h] [rbp+7Fh] BYREF

  va_start(va1, a6);
  va_start(va, a6);
  v9 = va_arg(va1, _QWORD);
  v8 = a4;
  UserData[0] = &v8;
  UserData[1] = 8LL;
  UserData[2] = &a5;
  UserData[4] = &a6;
  va_copy((va_list)&UserData[6], va);
  va_copy((va_list)&UserData[8], va1);
  UserData[3] = 4LL;
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  UserData[9] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 5u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
