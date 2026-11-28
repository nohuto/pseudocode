/*
 * XREFs of TcpReenterReceiveDpc @ 0x1C0136FBC
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C0136A54 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall TcpReenterReceiveDpc(unsigned int *a1, char a2, char a3)
{
  char v3; // dl
  unsigned __int64 MicrosecondCount; // rcx
  __int64 result; // rax

  v3 = -a2;
  a1[9] = v3 != 0 ? 3 : 1;
  if ( ((v3 != 0 ? 3 : 1) & 2) == 0 )
    ++*((_DWORD *)qword_1C01F7420 + 16 * (unsigned __int64)*a1);
  MicrosecondCount = TcpQueryMicrosecondCount(*a1, a3);
  result = 0x624DD2F1A9FBE77LL * MicrosecondCount;
  a1[1] = MicrosecondCount / 0x3E8;
  return result;
}
