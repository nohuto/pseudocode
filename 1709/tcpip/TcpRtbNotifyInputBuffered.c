/*
 * XREFs of TcpRtbNotifyInputBuffered @ 0x1C00A90BC
 * Callers:
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpRestoreTcbInput @ 0x1C01379C4 (TcpRestoreTcbInput.c)
 * Callees:
 *     TcpStartRcvWndTuningTimer @ 0x1C00A910C (TcpStartRcvWndTuningTimer.c)
 */

__int64 __fastcall TcpRtbNotifyInputBuffered(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r10
  char *v5; // r8
  int v6; // eax
  __int64 result; // rax

  v4 = a3;
  v5 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v4 << 7) + 56) += a2;
  v6 = *((_DWORD *)v5 + 9);
  if ( (v6 & 1) == 0 )
    return TcpStartRcvWndTuningTimer(a4);
  result = v6 | 4u;
  *((_DWORD *)v5 + 9) = result;
  return result;
}
