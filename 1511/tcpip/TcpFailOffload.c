/*
 * XREFs of TcpFailOffload @ 0x1C012849C
 * Callers:
 *     TcpInitiateOffload @ 0x1C01285F4 (TcpInitiateOffload.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 *     TcpCopyDelegatedState @ 0x1C012823C (TcpCopyDelegatedState.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C012A4E0 (TcpOffloadScheduleFlushDelayQueue.c)
 */

void __fastcall TcpFailOffload(char *SpinLock, KIRQL a2)
{
  _BYTE v4[136]; // [rsp+30h] [rbp-88h] BYREF

  memset(v4, 0, 0x80uLL);
  TcpCopyDelegatedState((__int64)SpinLock, (__int64)v4, 1);
  if ( TcpActivateDelegatedTcb(SpinLock, (__int64)v4, -1073741823, 2u, 0LL) )
    TcpOffloadScheduleFlushDelayQueue();
  KeLowerIrql(a2);
}
