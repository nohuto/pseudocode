/*
 * XREFs of Template_pqqqq @ 0x1C011C7A4
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     CTcpAckCallback @ 0x1C0014E50 (CTcpAckCallback.c)
 *     CTcpDupAckCallback @ 0x1C001526C (CTcpDupAckCallback.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     NdkpiGetConnectionData @ 0x1C0190FD0 (NdkpiGetConnectionData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
