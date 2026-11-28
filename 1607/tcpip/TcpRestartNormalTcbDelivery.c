/*
 * XREFs of TcpRestartNormalTcbDelivery @ 0x1C0123F18
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C011D3CC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpRestartNormalTcbDelivery(_DWORD *SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK v3; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax

  v1 = (PKSPIN_LOCK)(SpinLock + 86);
  v3 = *((_QWORD *)SpinLock + 44);
  if ( v3 && *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 16) & 2) == 0 && !SpinLock[190] )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 3LL, 244, MicrosecondCount / 0x3E8, LockArray_high, 3);
  }
  TcpDeliverInput((__int64)SpinLock, (__int64)v1, 0, 2u);
}
