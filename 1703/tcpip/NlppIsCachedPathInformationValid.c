/*
 * XREFs of NlppIsCachedPathInformationValid @ 0x1C00973C8
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTlConnectionSendCalloutRoutine @ 0x1C006D6B0 (TcpTlConnectionSendCalloutRoutine.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpProcessConnectCompleteLoopback @ 0x1C00B5668 (TcpProcessConnectCompleteLoopback.c)
 *     TcpEnqueueLoopbackTcbSend @ 0x1C0119BA0 (TcpEnqueueLoopbackTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsCachedPathInformationValid(int a1, _DWORD *a2)
{
  return a2[7] == a1 && a2[6] == *(_DWORD *)(**(_QWORD **)(*(_QWORD *)a2 + 8LL) + 20LL);
}
