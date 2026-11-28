/*
 * XREFs of Template_pqq @ 0x1C00C08F4
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     TcpFlushTcbDelivery @ 0x1C00074F0 (TcpFlushTcbDelivery.c)
 *     TcpSetSockOptTcb @ 0x1C00086BC (TcpSetSockOptTcb.c)
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C0042290 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbSetReassembly @ 0x1C00688B8 (TcpTcbSetReassembly.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     CTcpSendCallback @ 0x1C0072330 (CTcpSendCallback.c)
 *     CTcpTimeoutCallback @ 0x1C00723D4 (CTcpTimeoutCallback.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     TcpStopTimerTcbAndTraceInternal @ 0x1C0078BFC (TcpStopTimerTcbAndTraceInternal.c)
 *     TcpTcbChangeFastopenState @ 0x1C0078D64 (TcpTcbChangeFastopenState.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 *     CTcpSpuriousTimeoutCallback @ 0x1C00BE260 (CTcpSpuriousTimeoutCallback.c)
 *     TcpBeginProbeTcbSend @ 0x1C0119690 (TcpBeginProbeTcbSend.c)
 *     TcpEndProbeTcbSend @ 0x1C0119AE8 (TcpEndProbeTcbSend.c)
 *     NdkpiReject @ 0x1C019AE80 (NdkpiReject.c)
 *     ndkpiRequestCompletionCore @ 0x1C019C94C (ndkpiRequestCompletionCore.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqq(_DWORD a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, __int64 a4, ...)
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
  UserData[5] = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
