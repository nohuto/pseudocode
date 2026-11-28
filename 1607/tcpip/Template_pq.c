/*
 * XREFs of Template_pq @ 0x1C011ABDC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B6E20 (TcpProcessConnectCompleteLoopback.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C011F28C (TcpHandleServerSideFastopenOption.c)
 *     NdkpiArmCq @ 0x1C018EF80 (NdkpiArmCq.c)
 *     NdkpiCqNotificationCallback @ 0x1C018FF20 (NdkpiCqNotificationCallback.c)
 *     NdkpiSrqNotificationCallback @ 0x1C01925F0 (NdkpiSrqNotificationCallback.c)
 *     ndkpiCloseCompletionCore @ 0x1C01938F0 (ndkpiCloseCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  va_list v4; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+38h] [rbp-30h]
  int v6; // [rsp+3Ch] [rbp-2Ch]
  va_list v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]
  __int64 v10; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  va_list va1; // [rsp+90h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v10 = va_arg(va1, _QWORD);
  va_copy(v4, va);
  v6 = 0;
  v5 = 8;
  va_copy(v7, va1);
  v9 = 0;
  v8 = 4;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)&v4);
}
