/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C011B2C4
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  return TcpComputeRtoTcbSendInternal(a1, 0);
}
