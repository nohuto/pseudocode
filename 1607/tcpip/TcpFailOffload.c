/*
 * XREFs of TcpFailOffload @ 0x1C012EC10
 * Callers:
 *     TcpInitiateOffload @ 0x1C012ED1C (TcpInitiateOffload.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 *     TcpCopyDelegatedState @ 0x1C012E9B0 (TcpCopyDelegatedState.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C0130BD0 (TcpOffloadScheduleFlushDelayQueue.c)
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
