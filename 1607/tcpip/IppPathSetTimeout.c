/*
 * XREFs of IppPathSetTimeout @ 0x1C0023F08
 * Callers:
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 * Callees:
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceForwardPath @ 0x1C015F3F8 (IppDereferenceForwardPath.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0160CD0 (IppPathSetStartOrContinueTimer.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r13d
  unsigned int v5; // ebp
  int v6; // ecx
  unsigned __int64 v7; // r14
  unsigned int v8; // eax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  unsigned int v12; // r15d
  unsigned int v13; // esi
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *v14; // rax
  _RTL_DYNAMIC_HASH_TABLE *v15; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = 0;
  v5 = 1000;
  v6 = *(_DWORD *)(a2 + 320);
  v7 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v6 && (int)(a3 - v6) >= 0 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a2, &LockHandle);
    v8 = *(_DWORD *)(a2 + 420);
    *(_DWORD *)(a2 + 320) = 0;
    if ( *(_DWORD *)(a2 + 428) )
    {
      v10 = *(_DWORD *)(a2 + 328);
      if ( v8 > v10 )
      {
        v11 = v8 - v10;
        if ( v11 > 0x3E8 )
          v5 = v11;
      }
    }
    else
    {
      v9 = *(_DWORD *)(a2 + 356);
      if ( (v9 & 1) == 0 && v8 < *(_DWORD *)(a2 + 332) )
      {
LABEL_29:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return;
      }
      *(_DWORD *)(a2 + 352) = 0;
      *(_DWORD *)(a2 + 356) = v9 & 0xFFFFFFFE;
      *(_DWORD *)(a2 + 344) = 0;
      RtlInitWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    }
    v12 = 2 * *(_DWORD *)(a2 + 332);
    v13 = IppIsServerSKU != 0 ? 120 : 20;
    v14 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 360);
    v15 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
    do
    {
      v16 = RtlWeaklyEnumerateEntryHashTable(v15, v14);
      v17 = v16;
      if ( !v16 )
        break;
      if ( a2 == a1 + 1216 )
      {
        if ( HIDWORD(v16[2].Linkage.Flink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v12 || (int)v7 - HIDWORD(v16[3].Linkage.Flink) > v13 )
          {
            LOBYTE(v16[3].Linkage.Flink) &= ~1u;
            RtlRemoveEntryHashTable(v15, v16, 0LL);
            IppDereferenceForwardPath(v17);
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
      }
      else
      {
        if ( LODWORD(v16[1].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v12 || (int)v7 - HIDWORD(v16[1].Linkage.Blink) > v13 )
          {
            RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v16, 0LL);
            IppDereferencePath((__int64)&v17[-5].Signature);
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
        v15 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
      }
      ++v4;
      v14 = (_RTL_DYNAMIC_HASH_TABLE_ENUMERATOR *)(a2 + 360);
    }
    while ( v4 < v5 );
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 420);
    if ( !v17 )
    {
      RtlEndWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      *(_QWORD *)(a2 + 348) = *(unsigned int *)(a2 + 352);
      *(_DWORD *)(a2 + 324) = v7;
    }
    IppPathSetStartOrContinueTimer(a2, a3, 0LL);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 20872LL);
    ++IppTimerProtocolTimersProcessed;
    goto LABEL_29;
  }
}
