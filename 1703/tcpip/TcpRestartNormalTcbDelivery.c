/*
 * XREFs of TcpRestartNormalTcbDelivery @ 0x1C01233AC
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011BB20 (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpRestartNormalTcbDelivery(_DWORD *SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK v3; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax

  v1 = (PKSPIN_LOCK)(SpinLock + 94);
  v3 = *((_QWORD *)SpinLock + 48);
  if ( v3 && *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 16) & 2) == 0 && !SpinLock[206] )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 3LL, 500LL, MicrosecondCount / 0x3E8, LockArray_high, 3);
  }
  TcpDeliverInput(SpinLock, (__int64)v1, 0, 2u);
}
