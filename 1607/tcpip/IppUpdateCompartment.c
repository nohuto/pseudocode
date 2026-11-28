/*
 * XREFs of IppUpdateCompartment @ 0x1C0168920
 * Callers:
 *     IppUpdateAllProtocolCompartments @ 0x1C0099D44 (IppUpdateAllProtocolCompartments.c)
 *     IppFindOrCreateCompartmentById @ 0x1C00A1544 (IppFindOrCreateCompartmentById.c)
 *     IpSetAllCompartmentForwardingParameters @ 0x1C0168590 (IpSetAllCompartmentForwardingParameters.c)
 *     IppCommitSetAllCompartmentParameters @ 0x1C01687D8 (IppCommitSetAllCompartmentParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppUpdateInterface @ 0x1C00A7410 (IppUpdateInterface.c)
 *     IppDeleteMfeSetUnderLock @ 0x1C016E688 (IppDeleteMfeSetUnderLock.c)
 */

void __fastcall IppUpdateCompartment(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        int a5,
        char a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        char a12)
{
  char v16; // bp
  int v17; // edi
  char v18; // r14
  char v19; // r15
  char v20; // r12
  char v21; // al
  _QWORD *i; // rsi
  char v23; // al
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v25; // [rsp+78h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+90h] [rbp-48h] BYREF

  v16 = 0;
  RtlAcquireWriteLock(a1 + 144, &v26);
  if ( a2 != -1 )
    *(_BYTE *)(a1 + 65) = a2;
  if ( a3 != -1 )
  {
    v16 = 1;
    *(_DWORD *)(a1 + 636) = 8 * a3;
  }
  if ( a4 != -1 )
  {
    *(_DWORD *)(a1 + 1100) = a4;
    *(_DWORD *)(a1 + 1548) = a4;
  }
  v17 = a5;
  if ( !a6 )
    goto LABEL_14;
  if ( !a5 )
  {
    ++*(_DWORD *)(a1 + 72);
    goto LABEL_15;
  }
  if ( a5 != 1 )
  {
LABEL_14:
    if ( v17 == -1 )
      goto LABEL_17;
    goto LABEL_15;
  }
  if ( (int)--*(_DWORD *)(a1 + 72) > 0 )
  {
    v17 = -1;
    goto LABEL_14;
  }
  *(_DWORD *)(a1 + 72) = 0;
LABEL_15:
  if ( *(_DWORD *)(a1 + 68) != v17 )
  {
    *(_DWORD *)(a1 + 68) = v17;
    v16 = 1;
  }
LABEL_17:
  v18 = a7;
  if ( a7 != -1 )
  {
    v18 = a7 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 2) != 0) != (a7 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) ^= (*(_BYTE *)(a1 + 64) ^ (2 * v18)) & 2;
    }
  }
  v19 = a8;
  if ( a8 != -1 )
  {
    v19 = a8 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 4) != 0) != (a8 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) ^= (*(_BYTE *)(a1 + 64) ^ (4 * v19)) & 4;
    }
  }
  v20 = a9;
  if ( a9 != -1 )
  {
    v20 = a9 != 0;
    if ( ((*(_BYTE *)(a1 + 64) & 8) != 0) != (a9 != 0) )
    {
      v16 = 1;
      *(_BYTE *)(a1 + 64) ^= (*(_BYTE *)(a1 + 64) ^ (8 * v20)) & 8;
      if ( !a9 )
      {
        RtlAcquireWriteLockAtDpcLevel(*(_QWORD *)(a1 + 712) + 16LL, &LockHandle);
        IppDeleteMfeSetUnderLock(a1);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
  }
  if ( a10 != -1 )
    *(_BYTE *)(a1 + 64) ^= (*(_BYTE *)(a1 + 64) ^ (16 * (a10 != 0))) & 0x10;
  if ( a11 != -1 )
    *(_BYTE *)(a1 + 64) ^= (*(_BYTE *)(a1 + 64) ^ (32 * (a11 != 0))) & 0x20;
  v21 = v16;
  if ( a12 != -1 )
    v21 = 1;
  if ( v21 )
  {
    for ( i = *(_QWORD **)(a1 + 160); i != (_QWORD *)(a1 + 160); i = (_QWORD *)*i )
    {
      RtlAcquireWriteLockAtDpcLevel((__int64)(i + 27), &v25);
      if ( v17 == -1LL )
        v23 = -1;
      else
        v23 = *(_DWORD *)(a1 + 68) == 0;
      IppUpdateInterface((__int64)(i - 21), a3, 255, 255, 255, 255, v23, v18, v19, v20, 255, a12);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v25);
    }
  }
  KeReleaseInStackQueuedSpinLock(&v26);
}
