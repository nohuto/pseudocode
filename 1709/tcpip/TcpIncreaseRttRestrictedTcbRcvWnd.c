/*
 * XREFs of TcpIncreaseRttRestrictedTcbRcvWnd @ 0x1C00A1C48
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpRoundTcbRcvWnd @ 0x1C00A1C78 (TcpRoundTcbRcvWnd.c)
 */

__int64 __fastcall TcpIncreaseRttRestrictedTcbRcvWnd(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 568) *= 8;
  TcpRoundTcbRcvWnd();
  *(_DWORD *)(a1 + 116) |= 0x800u;
  result = 256LL;
  *(_WORD *)(a1 + 122) |= 0x100u;
  return result;
}
