/*
 * XREFs of InitializeConnectionBlock @ 0x1C012B1A0
 * Callers:
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     OlmCreateOcb @ 0x1C012B78C (OlmCreateOcb.c)
 * Callees:
 *     _OlmDereferenceInterface @ 0x1C000BB24 (_OlmDereferenceInterface.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     UpdateOffloadPriority @ 0x1C012D530 (UpdateOffloadPriority.c)
 */

KSPIN_LOCK *__fastcall InitializeConnectionBlock(KSPIN_LOCK a1, KSPIN_LOCK *a2)
{
  unsigned int LockArray_high; // ebp
  KSPIN_LOCK *v5; // rax
  KSPIN_LOCK *v6; // rbx
  KSPIN_LOCK *v8; // rax
  KSPIN_LOCK v9; // rcx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v5 = (KSPIN_LOCK *)FsbAllocateAtDpcLevel(ConnectionBlockPool);
  v6 = v5;
  if ( v5 )
  {
    memset(v5, 0, 0xA0uLL);
    v6[1] = (KSPIN_LOCK)v6;
    *v6 = (KSPIN_LOCK)v6;
    v6[6] = a1;
    *(_QWORD *)(a1 + 696) = v6;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
    *((_DWORD *)v6 + 4) = 0;
    v6[7] = (KSPIN_LOCK)a2;
    *((_DWORD *)v6 + 32) = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
    *(KSPIN_LOCK *)((char *)v6 + 86) = -1LL;
    RtlInitializeTimerWheelEntry(0LL, v6 + 17, 0LL, 0LL);
    v6[14] = 10241LL;
    KeAcquireSpinLockAtDpcLevel(a2 + 3);
    UpdateOffloadPriority(v6);
    v8 = &a2[2 * *((int *)v6 + 24) + 47 + *((int *)v6 + 24)];
    v9 = *v8;
    if ( *(KSPIN_LOCK **)(*v8 + 8) != v8 )
      __fastfail(3u);
    *v6 = v9;
    v6[1] = (KSPIN_LOCK)v8;
    *(_QWORD *)(v9 + 8) = v6;
    *v8 = (KSPIN_LOCK)v6;
    ++*((_DWORD *)v8 + 4);
    v6[13] = (KSPIN_LOCK)v8;
    KeReleaseSpinLockFromDpcLevel(a2 + 3);
    return v6;
  }
  else
  {
    OlmDereferenceInterface(a2, 4295);
    return 0LL;
  }
}
