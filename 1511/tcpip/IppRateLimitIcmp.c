/*
 * XREFs of IppRateLimitIcmp @ 0x1C002B260
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C002B444 (IppGetNextHopFromPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 */

char __fastcall IppRateLimitIcmp(_DWORD *a1)
{
  bool v2; // bp
  __int64 v3; // rdx
  unsigned __int64 v4; // rsi
  __int64 v5; // rbx
  KIRQL v6; // al
  unsigned int LockArray_high; // r15d
  KIRQL v8; // r12
  __int64 v9; // rdi
  _DWORD *NextHopFromPathUnderLock; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v2 = 0;
  v3 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v4 = (v3 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v3) >> 1)) >> 8;
  v5 = **(_QWORD **)(*(_QWORD *)a1 + 8LL) + 768LL;
  v6 = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v8 = v6;
  v9 = ((LockArray_high & *(_DWORD *)(v5 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v9 + v5));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v5) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9 + v5));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v9 + v5));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  NextHopFromPathUnderLock = (_DWORD *)IppGetNextHopFromPathUnderLock(a1);
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v5 + 8)) + 1LL) << 6) + v5));
  KeLowerIrql(v8);
  if ( NextHopFromPathUnderLock )
  {
    v2 = *NextHopFromPathUnderLock == 1634496585;
    if ( *NextHopFromPathUnderLock == 1634496585 )
    {
      IppDereferenceLocalAddress();
    }
    else if ( *NextHopFromPathUnderLock == 1701736521 )
    {
      IppDereferenceNeighbor((__int64)NextHopFromPathUnderLock);
    }
  }
  if ( (unsigned int)(v4 - a1[38]) <= 1 && !v2 )
    return 1;
  a1[38] = v4;
  return 0;
}
