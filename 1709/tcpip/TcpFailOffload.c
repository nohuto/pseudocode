/*
 * XREFs of TcpFailOffload @ 0x1C0133624
 * Callers:
 *     TcpInitiateOffload @ 0x1C0133748 (TcpInitiateOffload.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpActivateDelegatedTcb @ 0x1C0123320 (TcpActivateDelegatedTcb.c)
 *     TcpCopyDelegatedState @ 0x1C01333C4 (TcpCopyDelegatedState.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C01356D4 (TcpOffloadScheduleFlushDelayQueue.c)
 */

void __fastcall TcpFailOffload(_DWORD *SpinLock, KIRQL a2)
{
  _BYTE v4[136]; // [rsp+30h] [rbp-88h] BYREF

  memset(v4, 0, 0x80uLL);
  TcpCopyDelegatedState((__int64)SpinLock, (__int64)v4, 1);
  if ( TcpActivateDelegatedTcb(SpinLock, (__int64)v4, -1073741823, 2u, 0LL) )
    TcpOffloadScheduleFlushDelayQueue();
  KeLowerIrql(a2);
}
