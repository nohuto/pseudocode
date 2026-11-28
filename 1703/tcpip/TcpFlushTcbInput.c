/*
 * XREFs of TcpFlushTcbInput @ 0x1C00B7850
 * Callers:
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpRtbNotifyInputReleased @ 0x1C00B7940 (TcpRtbNotifyInputReleased.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  PKSPIN_LOCK v1; // rsi
  unsigned int LockArray_high; // ebx
  KSPIN_LOCK v4; // rdi
  _QWORD *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  KSPIN_LOCK v7; // rax
  _QWORD *v8; // rbx

  v1 = SpinLock + 47;
  if ( SpinLock != (PKSPIN_LOCK)-376LL )
  {
    do
    {
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      v4 = v1[6];
      v5 = (_QWORD *)v1[5];
      v1[6] = 0LL;
      v1[5] = 0LL;
      v1[7] = 0LL;
      MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
      TcpRtbNotifyInputReleased(SpinLock, v1[3], LockArray_high, MicrosecondCount / 0x3E8);
      v1[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v8 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v8[1], 0LL);
        FsbFree(v8);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v7 = SpinLock[60];
      if ( v1 == (PKSPIN_LOCK)v7 )
        break;
      v1 = (PKSPIN_LOCK)SpinLock[60];
    }
    while ( v7 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
