/*
 * XREFs of TcpExitReceiveDpc @ 0x1C012B7A0
 * Callers:
 *     TcpTcbReplayReceive @ 0x1C012C0EC (TcpTcbReplayReceive.c)
 * Callees:
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A4D58 (TcpStartRcvWndTuningTimer.c)
 */

char *__fastcall TcpExitReceiveDpc(PVOID DeferredContext)
{
  _DWORD *v1; // rsi
  __int64 v2; // r14
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  KSPIN_LOCK *v5; // rbp
  char *result; // rax

  v1 = ReceiveDpcTable;
  v2 = (unsigned int)DeferredContext;
  v3 = (unsigned int)DeferredContext;
  v4 = 3LL * (unsigned int)DeferredContext;
  if ( (*((_DWORD *)ReceiveDpcTable + 6 * (unsigned int)DeferredContext + 5) & 4) != 0 )
    TcpStartRcvWndTuningTimer(*((_DWORD *)ReceiveDpcTable + 6 * (unsigned int)DeferredContext + 1));
  v5 = &TimerTable[48 * v2];
  if ( ++*((_DWORD *)v5 + 93) == 500 )
  {
    *((_BYTE *)v5 + 380) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v5 + 20), (PVOID)v3, 0LL, 0LL);
    *((_DWORD *)v5 + 93) = 0;
    *((_BYTE *)v5 + 380) = 0;
  }
  if ( (v1[2 * v4 + 5] & 2) == 0 )
    --*((_DWORD *)qword_1C01BEEE0 + 16 * v3);
  result = (char *)(unsigned int)v1[2 * v4 + 5];
  if ( ((unsigned __int8)result & 2) == 0 )
    result = TcpFlushDelay(v2, (unsigned int)v1[2 * v4 + 1]);
  v1[2 * v4 + 5] = 0;
  return result;
}
