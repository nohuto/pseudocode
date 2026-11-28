/*
 * XREFs of IppPathSetTimeout @ 0x1C002C830
 * Callers:
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceForwardPath @ 0x1C0155434 (IppDereferenceForwardPath.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0156384 (IppPathSetStartOrContinueTimer.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // r13
  unsigned int v5; // r14d
  int v6; // ecx
  unsigned int v7; // esi
  unsigned __int64 v8; // rbp
  unsigned int v9; // eax
  int v10; // ecx
  unsigned int v11; // ecx
  unsigned int v12; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rdi
  unsigned int v14; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = a1;
  v5 = a3;
  v6 = *(_DWORD *)(a2 + 320);
  v7 = IppPathSetEnumerationLimit;
  v8 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !v6 || (int)(a3 - v6) < 0 )
    return;
  RtlAcquireScalableWriteLockAtDpcLevel(a2, &LockHandle);
  v9 = *(_DWORD *)(a2 + 420);
  *(_DWORD *)(a2 + 320) = 0;
  if ( *(_DWORD *)(a2 + 428) )
  {
    v11 = *(_DWORD *)(a2 + 328);
    if ( v9 > v11 )
    {
      v12 = v9 - v11;
      if ( v12 > v7 )
        v7 = v12;
    }
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 352);
    if ( (v10 & 1) == 0 && v9 < IppPathSetGcThreshold )
      goto LABEL_29;
    *(_DWORD *)(a2 + 348) = 0;
    *(_DWORD *)(a2 + 352) = v10 & 0xFFFFFFFE;
    *(_DWORD *)(a2 + 340) = 0;
    RtlInitWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
  }
  v13 = 0LL;
  v14 = 0;
  if ( !v7 )
    goto LABEL_26;
  do
  {
    v15 = RtlWeaklyEnumerateEntryHashTable(
            (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
            (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    v13 = v15;
    if ( !v15 )
      break;
    if ( a2 == a1 + 1216 )
    {
      if ( HIDWORD(v15[2].Linkage.Flink) == 1 )
      {
        if ( *(_DWORD *)(a2 + 420) > (unsigned int)IppMaxPaths
          || (int)v8 - HIDWORD(v15[3].Linkage.Flink) > (unsigned int)IppMaxCachedPathAge )
        {
          LOBYTE(v15[3].Linkage.Flink) &= ~1u;
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v15, 0LL);
          IppDereferenceForwardPath(v13);
LABEL_23:
          ++*(_DWORD *)(a2 + 340);
          goto LABEL_24;
        }
LABEL_21:
        ++*(_DWORD *)(a2 + 348);
      }
    }
    else if ( LODWORD(v15[1].Linkage.Blink) == 1 )
    {
      if ( *(_DWORD *)(a2 + 420) > (unsigned int)IppMaxPaths
        || (int)v8 - HIDWORD(v15[1].Linkage.Blink) > (unsigned int)IppMaxCachedPathAge )
      {
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v15, 0LL);
        IppDereferencePath((__int64)&v13[-5].Linkage.Blink);
        goto LABEL_23;
      }
      goto LABEL_21;
    }
LABEL_24:
    ++v14;
  }
  while ( v14 < v7 );
  v5 = a3;
  v4 = a1;
LABEL_26:
  *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 420);
  if ( !v13 )
  {
    RtlEndWeakEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    *(_QWORD *)(a2 + 344) = *(unsigned int *)(a2 + 348);
    *(_DWORD *)(a2 + 324) = v8;
  }
  IppPathSetStartOrContinueTimer(a2, v5, 0LL);
  ++*(_DWORD *)(*(_QWORD *)(v4 + 120) + 20840LL);
  ++IppTimerProtocolTimersProcessed;
LABEL_29:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
