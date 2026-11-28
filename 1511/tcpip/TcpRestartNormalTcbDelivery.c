/*
 * XREFs of TcpRestartNormalTcbDelivery @ 0x1C011DB78
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C01180FC (TcpActivateDelegatedTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 */

void __fastcall TcpRestartNormalTcbDelivery(_DWORD *SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  KSPIN_LOCK v3; // rax
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax

  v1 = (PKSPIN_LOCK)(SpinLock + 86);
  v3 = *((_QWORD *)SpinLock + 44);
  if ( v3 && *(_QWORD *)(v3 + 48) && (*(_DWORD *)(v3 + 16) & 2) == 0 && !SpinLock[186] )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 3, 500, MicrosecondCount / 0x3E8, LockArray_high, 3);
  }
  TcpDeliverInput((__int64)SpinLock, (unsigned __int64)v1, 0, 2u);
}
