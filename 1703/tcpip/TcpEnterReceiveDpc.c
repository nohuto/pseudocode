/*
 * XREFs of TcpEnterReceiveDpc @ 0x1C013026C
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C0130CF4 (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpMppQuerySynDropRate @ 0x1C012B030 (TcpMppQuerySynDropRate.c)
 */

_DWORD *__fastcall TcpEnterReceiveDpc(unsigned int a1, char a2)
{
  char v2; // dl
  _DWORD *v3; // rbx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v5; // eax
  int v6; // ecx
  unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = -a2;
  v3 = (char *)ReceiveDpcTable + 24 * a1;
  v3[5] = (v2 != 0 ? 2 : 0) | 1;
  if ( (v2 != 0 ? 2 : 0) == 0 )
    ++*((_DWORD *)qword_1C01E5298 + 16 * (unsigned __int64)a1);
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 1);
  v3[1] = MicrosecondCount / 0x3E8;
  TcpMppQuerySynDropRate((__int64)(v3 + 3), v3 + 4, &v8, MicrosecondCount / 0x3E8);
  v5 = v8;
  v3[2] = v8;
  if ( SynAttackInProgress )
  {
    v6 = SynDropRate;
    if ( v5 > SynDropRate )
      v6 = v5;
    v3[2] = v6;
  }
  return v3;
}
