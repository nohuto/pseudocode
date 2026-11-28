/*
 * XREFs of TcpRtbNotifyInputReleased @ 0x1C00B7940
 * Callers:
 *     TcpFlushTcbInput @ 0x1C00B7850 (TcpFlushTcbInput.c)
 *     TcpCaptureTcbInput @ 0x1C013108C (TcpCaptureTcbInput.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpRtbNotifyInputReleased(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  _DWORD *v4; // r11
  __int64 v5; // r10
  __int64 v6; // r8
  int v7; // eax
  __int64 result; // rax

  v4 = ReceiveDpcTable;
  v5 = a3;
  v6 = 3LL * a3;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 128LL) + (v5 << 7) + 56) -= a2;
  v7 = v4[2 * v6 + 5];
  if ( (v7 & 1) == 0 )
    return TcpStartRcvWndTuningTimer(a4);
  result = v7 | 4u;
  v4[2 * v6 + 5] = result;
  return result;
}
