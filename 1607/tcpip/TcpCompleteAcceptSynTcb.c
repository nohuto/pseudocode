/*
 * XREFs of TcpCompleteAcceptSynTcb @ 0x1C0129308
 * Callers:
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     TcpResumeConnectionOnListener @ 0x1C0124860 (TcpResumeConnectionOnListener.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpInvokeCcb @ 0x1C00C0C14 (TcpInvokeCcb.c)
 *     TcpDereferenceSynTcb @ 0x1C01192EC (TcpDereferenceSynTcb.c)
 *     TcpSynTcbSend @ 0x1C011BEB8 (TcpSynTcbSend.c)
 *     TcpInitializeTimerSynTcb @ 0x1C0124440 (TcpInitializeTimerSynTcb.c)
 *     TcpGetIsn @ 0x1C0127618 (TcpGetIsn.c)
 *     TcpCleanupTimerSynTcb @ 0x1C0129190 (TcpCleanupTimerSynTcb.c)
 *     TcpCloseSynTcb @ 0x1C0129268 (TcpCloseSynTcb.c)
 *     TcpInsertSynTcb @ 0x1C0129A54 (TcpInsertSynTcb.c)
 */

void __fastcall TcpCompleteAcceptSynTcb(KSPIN_LOCK *SpinLock, __int64 a2)
{
  KIRQL v2; // si
  PKSPIN_LOCK v3; // rdi
  __int64 v4; // rdx
  unsigned __int64 v5; // r8
  unsigned int LockArray_high; // ebx
  unsigned __int64 MicrosecondCount; // rax
  char v8; // [rsp+50h] [rbp+8h] BYREF

  v2 = a2;
  v3 = SpinLock;
  if ( *((_BYTE *)SpinLock + 128) == 1 )
  {
    LOBYTE(a2) = 1;
  }
  else
  {
    TcpInitializeTimerSynTcb((__int64)SpinLock);
    a2 = 0LL;
    SpinLock = v3;
  }
  if ( (int)TcpInsertSynTcb(SpinLock, a2, &v8) >= 0 )
  {
    TcpInvokeCcb(
      *(_WORD *)(v3[9] + 24),
      1,
      4,
      v3[10],
      (__int64)(v3 + 13),
      *((_WORD *)v3 + 62),
      *((_WORD *)v3 + 63),
      *((_DWORD *)v3 + 30));
    if ( (*(_DWORD *)(v3[11] + 28) & 2) != 0 )
    {
      if ( !v8 )
      {
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
        *((_DWORD *)v3 + 33) = TcpGetIsn(
                                 *(_QWORD *)(v3[9] + 80),
                                 **(const void ***)(v3[10] + 16),
                                 v3 + 13,
                                 *((_WORD *)v3 + 62),
                                 *((_WORD *)v3 + 63),
                                 v3[4],
                                 LockArray_high,
                                 MicrosecondCount / 0x3E8);
      }
      LOBYTE(v4) = 18;
      TcpSynTcbSend((unsigned __int16 *)v3, v4, v2);
    }
    else
    {
      v5 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
      --*(_DWORD *)(*(_QWORD *)(v3[9] + 128) + v5 + 52);
      ++*(_DWORD *)(*(_QWORD *)(v3[9] + 128) + v5 + 8);
      TcpCloseSynTcb((__int64)v3, 1, v2);
    }
  }
  else
  {
    *((_BYTE *)v3 + 128) = 0;
    TcpCleanupTimerSynTcb((__int64)v3, 0LL);
    KeReleaseSpinLock(v3, v2);
    TcpDereferenceSynTcb((__int64)v3);
  }
}
