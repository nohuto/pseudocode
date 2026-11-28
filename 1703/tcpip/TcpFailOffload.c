/*
 * XREFs of TcpFailOffload @ 0x1C012CF4C
 * Callers:
 *     TcpInitiateOffload @ 0x1C012D070 (TcpInitiateOffload.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 *     TcpCopyDelegatedState @ 0x1C012CCE0 (TcpCopyDelegatedState.c)
 *     TcpOffloadScheduleFlushDelayQueue @ 0x1C012EFD4 (TcpOffloadScheduleFlushDelayQueue.c)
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
