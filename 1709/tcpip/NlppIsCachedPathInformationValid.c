/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C004F704
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C004F7D0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00A785C (TcpProcessConnectCompleteLoopback.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0120CC0 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
