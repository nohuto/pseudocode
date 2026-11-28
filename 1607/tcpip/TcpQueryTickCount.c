/*
 * XREFs of TcpQueryTickCount @ 0x1C0119138
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 */

unsigned __int64 __fastcall TcpQueryTickCount(unsigned int a1, char a2)
{
  return TcpQueryMicrosecondCount(a1, a2) / 0x3E8uLL;
}
