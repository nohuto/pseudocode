/*
 * XREFs of TcpEnterReceiveDpc @ 0x1C0136A54
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpMppQuerySynDropRate @ 0x1C0130D10 (TcpMppQuerySynDropRate.c)
 *     TcpReenterReceiveDpc @ 0x1C0136FBC (TcpReenterReceiveDpc.c)
 */

int *__fastcall TcpEnterReceiveDpc(unsigned int a1, __int64 a2, __int64 a3)
{
  int *v3; // rbx
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(a3) = 1;
  v3 = (int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a1);
  TcpReenterReceiveDpc(v3, a2, a3);
  TcpMppQuerySynDropRate((__int64)(v3 + 7), v3 + 8, &v7, v3[1]);
  v4 = v7;
  v3[6] = v7;
  if ( SynAttackInProgress )
  {
    v5 = SynDropRate;
    if ( v4 > SynDropRate )
      v5 = v4;
    v3[6] = v5;
  }
  return v3;
}
