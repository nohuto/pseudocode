/*
 * XREFs of TcpFlushTcbInput @ 0x1C00A7E50
 * Callers:
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartRcvWndTuningTimer @ 0x1C00A910C (TcpStartRcvWndTuningTimer.c)
 */

void __fastcall TcpFlushTcbInput(PKSPIN_LOCK SpinLock)
{
  PKSPIN_LOCK v1; // rdi
  unsigned int LockArray_high; // ebx
  KSPIN_LOCK v4; // rbp
  _QWORD *v5; // r14
  unsigned __int64 MicrosecondCount; // rax
  char *v7; // r9
  unsigned __int64 v8; // rcx
  int v9; // eax
  KSPIN_LOCK v10; // rax
  _QWORD *v11; // rbx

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
      v7 = (char *)ReceiveDpcTable + 64 * (unsigned __int64)LockArray_high;
      v8 = MicrosecondCount / 0x3E8;
      *(_QWORD *)(((unsigned __int64)LockArray_high << 7) + *(_QWORD *)(SpinLock[2] + 128) + 56) -= v1[3];
      v9 = *((_DWORD *)v7 + 9);
      if ( (v9 & 1) != 0 )
        *((_DWORD *)v7 + 9) = v9 | 4;
      else
        TcpStartRcvWndTuningTimer(v8);
      v1[3] = 0LL;
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      NetioDereferenceNetBufferListChain(v4, 0LL);
      while ( v5 )
      {
        v11 = v5;
        v5 = (_QWORD *)*v5;
        NetioDereferenceNetBufferListChain(v11[1], 0LL);
        FsbFree(v11);
      }
      KeAcquireSpinLockAtDpcLevel(SpinLock);
      v10 = SpinLock[60];
      if ( v1 == (PKSPIN_LOCK)v10 )
        break;
      v1 = (PKSPIN_LOCK)SpinLock[60];
    }
    while ( v10 );
  }
  KeReleaseSpinLock(SpinLock, 2u);
}
