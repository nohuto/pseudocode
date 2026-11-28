/*
 * XREFs of Template_pqp @ 0x1C011AC64
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0001790 (TcpDisconnectTcb.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     NdkpiCloseConnector @ 0x1C0197E60 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C0197F20 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C0197FE0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01980A0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C0198160 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C0198220 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01982E0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01983A0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C0198460 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C0198F90 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C019AFB0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqp(_DWORD a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
{
  _QWORD UserData[7]; // [rsp+30h] [rbp-40h] BYREF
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
