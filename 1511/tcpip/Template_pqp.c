/*
 * XREFs of Template_pqp @ 0x1C01174E8
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     TcpEnqueueTcbSend @ 0x1C0049730 (TcpEnqueueTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 *     TcpDisconnectTcb @ 0x1C005B2B0 (TcpDisconnectTcb.c)
 *     NdkpiCloseConnector @ 0x1C017FC40 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C017FCF0 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C017FDB0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C017FE60 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C017FF10 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C017FFC0 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C0180070 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C0180120 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01801D0 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C0180CA0 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C0182BE0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
