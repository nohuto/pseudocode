/*
 * XREFs of TcpExitReceiveDpc @ 0x1C0136AB8
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C0137500 (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A910C (TcpStartRcvWndTuningTimer.c)
 */

char *__fastcall TcpExitReceiveDpc(PVOID DeferredContext)
{
  PVOID v1; // rdi
  unsigned __int64 v2; // rbx
  unsigned int v3; // r14d
  unsigned __int64 v4; // rbp
  KSPIN_LOCK *v5; // rsi
  char *result; // rax

  v1 = ReceiveDpcTable;
  v2 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v3 = (unsigned int)DeferredContext;
  v4 = (unsigned int)DeferredContext;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v2 + 36) & 4) != 0 )
    TcpStartRcvWndTuningTimer(*(_DWORD *)((char *)ReceiveDpcTable + v2 + 4));
  v5 = &TimerTable[51 * v4];
  if ( ++*((_DWORD *)v5 + 99) == 500 )
  {
    *((_BYTE *)v5 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v5 + 23), (PVOID)v4, 0LL, 0LL);
    *((_DWORD *)v5 + 99) = 0;
    *((_BYTE *)v5 + 404) = 0;
  }
  if ( (*(_DWORD *)((_BYTE *)v1 + v2 + 36) & 2) == 0 )
    --*(_DWORD *)((char *)qword_1C01F7420 + v2);
  result = (char *)*(unsigned int *)((char *)v1 + v2 + 36);
  if ( ((unsigned __int8)result & 2) == 0 )
    result = TcpFlushDelay(v3, *(unsigned int *)((char *)v1 + v2 + 4));
  *(_DWORD *)((char *)v1 + v2 + 36) = 0;
  return result;
}
