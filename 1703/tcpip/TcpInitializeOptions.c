/*
 * XREFs of TcpInitializeOptions @ 0x1C0132994
 * Callers:
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(__int64 a1, __int64 a2)
{
  char v2; // al
  char v3; // al
  char result; // al

  *(_DWORD *)a2 = 0x2000;
  *(_BYTE *)(a2 + 35) |= 4u;
  *(_BYTE *)(a2 + 34) |= 4u;
  *(_BYTE *)(a2 + 33) |= 4u;
  *(_WORD *)(a2 + 24) = 200;
  *(_WORD *)(a2 + 20) = 3000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_BYTE *)(a2 + 31) = 10;
  *(_WORD *)(a2 + 27) = 1282;
  v2 = *(_BYTE *)(a1 + 218);
  *(_BYTE *)(a2 + 36) &= 0x9Fu;
  *(_BYTE *)(a2 + 38) &= 0xF9u;
  *(_BYTE *)(a2 + 29) = v2;
  v3 = *(_BYTE *)(a2 + 37) & 0xFA;
  *(_BYTE *)(a2 + 26) = 0;
  result = v3 | 2;
  *(_BYTE *)(a2 + 37) = result;
  return result;
}
