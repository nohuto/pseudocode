/*
 * XREFs of McTemplateK0pqp @ 0x1C011FE9C
 * Callers:
 *     TcpDisconnectTcb @ 0x1C00317A0 (TcpDisconnectTcb.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     NdkpiCloseConnector @ 0x1C01AA260 (NdkpiCloseConnector.c)
 *     NdkpiCloseCq @ 0x1C01AA320 (NdkpiCloseCq.c)
 *     NdkpiCloseListener @ 0x1C01AA3F0 (NdkpiCloseListener.c)
 *     NdkpiCloseMr @ 0x1C01AA4B0 (NdkpiCloseMr.c)
 *     NdkpiCloseMw @ 0x1C01AA570 (NdkpiCloseMw.c)
 *     NdkpiClosePd @ 0x1C01AA630 (NdkpiClosePd.c)
 *     NdkpiCloseQp @ 0x1C01AA6F0 (NdkpiCloseQp.c)
 *     NdkpiCloseSharedEndpoint @ 0x1C01AA7B0 (NdkpiCloseSharedEndpoint.c)
 *     NdkpiCloseSrq @ 0x1C01AA870 (NdkpiCloseSrq.c)
 *     NdkpiCreateMr @ 0x1C01AB3D0 (NdkpiCreateMr.c)
 *     NdkpiResizeCq @ 0x1C01AD4E0 (NdkpiResizeCq.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pqp(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-50h] BYREF
  va_list v5; // [rsp+40h] [rbp-40h]
  __int64 v6; // [rsp+48h] [rbp-38h]
  va_list v7; // [rsp+50h] [rbp-30h]
  __int64 v8; // [rsp+58h] [rbp-28h]
  va_list v9; // [rsp+60h] [rbp-20h]
  __int64 v10; // [rsp+68h] [rbp-18h]
  __int64 v11; // [rsp+A8h] [rbp+28h] BYREF
  va_list va; // [rsp+A8h] [rbp+28h]
  __int64 v13; // [rsp+B0h] [rbp+30h] BYREF
  va_list va1; // [rsp+B0h] [rbp+30h]
  va_list va2; // [rsp+B8h] [rbp+38h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v11 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v13 = va_arg(va2, _QWORD);
  v6 = 8LL;
  va_copy(v5, va);
  v8 = 4LL;
  va_copy(v7, va1);
  va_copy(v9, va2);
  v10 = 8LL;
  return McGenEventWriteKM(a1, a2, a3, 4u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
