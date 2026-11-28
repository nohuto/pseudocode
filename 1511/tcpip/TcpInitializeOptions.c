/*
 * XREFs of TcpInitializeOptions @ 0x1C0006FA0
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpInitializeOptions(__int64 a1, __int64 a2)
{
  char v2; // al
  char result; // al

  *(_DWORD *)a2 = 0x2000;
  *(_BYTE *)(a2 + 34) |= 4u;
  *(_BYTE *)(a2 + 33) |= 4u;
  *(_BYTE *)(a2 + 32) |= 4u;
  *(_WORD *)(a2 + 24) = 200;
  *(_WORD *)(a2 + 20) = 3000;
  *(_DWORD *)(a2 + 4) = 7200000;
  *(_DWORD *)(a2 + 8) = 1000;
  *(_WORD *)(a2 + 27) = 1282;
  *(_BYTE *)(a2 + 29) = *(_BYTE *)(a1 + 214);
  v2 = *(_BYTE *)(a2 + 35) & 0x37;
  *(_BYTE *)(a2 + 26) = 0;
  *(_BYTE *)(a2 + 35) = v2 | 8;
  result = *(_BYTE *)(a2 + 36) & 0xF8 | 2;
  *(_BYTE *)(a2 + 36) = result;
  return result;
}
