/*
 * XREFs of McTemplateK0pq @ 0x1C011DD80
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0124E3C (TcpHandleServerSideFastopenOption.c)
 *     NdkpiArmCq @ 0x1C01A9EF0 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C01AAF90 (NdkpiCqNotificationCallback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01AD8A0 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C01ADC10 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McGenEventWriteKM @ 0x1C011D7DC (McGenEventWriteKM.c)
 */

NTSTATUS McTemplateK0pq(REGHANDLE *a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-48h] BYREF
  int v5; // [rsp+48h] [rbp-30h]
  int v6; // [rsp+4Ch] [rbp-2Ch]
  va_list v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]
  __int64 v10; // [rsp+98h] [rbp+20h] BYREF
  va_list va; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy((va_list)&v4[2], va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return McGenEventWriteKM(a1, a2, a3, 3u, (_EVENT_DATA_DESCRIPTOR *)v4);
}
