/*
 * XREFs of TcpEnterReceiveDpc @ 0x1C0131E44
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C01329EC (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpMppQuerySynDropRate @ 0x1C012B918 (TcpMppQuerySynDropRate.c)
 */

_DWORD *__fastcall TcpEnterReceiveDpc(unsigned int a1, char a2)
{
  _DWORD *v2; // rbx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v4; // eax
  int v5; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (char *)ReceiveDpcTable + 24 * a1;
  v2[5] = (2 * (a2 != 0)) | 1;
  if ( ((2 * (a2 != 0)) & 2) == 0 )
    ++*((_DWORD *)qword_1C01D01E0 + 16 * (unsigned __int64)a1);
  MicrosecondCount = TcpQueryMicrosecondCount(a1, 1);
  v2[1] = MicrosecondCount / 0x3E8;
  TcpMppQuerySynDropRate((__int64)(v2 + 3), v2 + 4, &v7, MicrosecondCount / 0x3E8);
  v4 = v7;
  v2[2] = v7;
  if ( SynAttackInProgress )
  {
    v5 = SynDropRate;
    if ( v4 > SynDropRate )
      v5 = v4;
    v2[2] = v5;
  }
  return v2;
}
