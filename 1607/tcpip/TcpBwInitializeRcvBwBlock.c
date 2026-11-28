/*
 * XREFs of TcpBwInitializeRcvBwBlock @ 0x1C00C197C
 * Callers:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpBwInitializeRcvBwBlock(__int64 a1, __int64 a2)
{
  *(_BYTE *)(a2 + 45) &= 0xFCu;
  *(_DWORD *)(a2 + 40) = 0;
  *(_BYTE *)(a2 + 44) = 0;
  *(_DWORD *)(a2 + 48) = 0;
  return TcpBwInitializeBandwidthBlock();
}
