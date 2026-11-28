/*
 * XREFs of Template_pqp @ 0x1C011C5F0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0008A44 (TcpDisconnectTcb.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     NdkpiCloseConnector @ 0x1C018F2C0 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C018F370 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C018F430 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C018F4E0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C018F590 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C018F640 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C018F6F0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C018F7A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C018F850 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C0190320 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C0192260 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqp(_DWORD a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _QWORD UserData[6]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v6; // [rsp+98h] [rbp+28h] BYREF
  __int64 v7; // [rsp+A0h] [rbp+30h] BYREF
  va_list va; // [rsp+A0h] [rbp+30h]
  va_list va1; // [rsp+A8h] [rbp+38h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v7 = va_arg(va1, _QWORD);
  v6 = a4;
  UserData[0] = &v6;
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va);
  va_copy((va_list)&UserData[4], va1);
  UserData[3] = 4LL;
  UserData[5] = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
