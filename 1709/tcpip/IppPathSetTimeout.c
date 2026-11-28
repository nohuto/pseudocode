/*
 * XREFs of IppPathSetTimeout @ 0x1C001EC00
 * Callers:
 *     IppTimeout @ 0x1C001E400 (IppTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C016B6C4 (IppPathSetStartOrContinueTimer.c)
 */

void __fastcall IppPathSetTimeout(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // r15d
  int v5; // ecx
  unsigned __int64 v6; // rbp
  unsigned int v7; // eax
  int v8; // ecx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // r13d
  unsigned int v13; // r14d
  _RTL_DYNAMIC_HASH_TABLE *v14; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rsi
  bool v17; // zf
  _DWORD *Signature; // rcx
  _DWORD *v19; // rax
  unsigned int Blink; // ecx
  _LIST_ENTRY *Flink; // rcx
  __int64 v22; // rcx
  _LIST_ENTRY *v23; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  v4 = 1000;
  v5 = *(_DWORD *)(a2 + 320);
  v6 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v5 && (int)(a3 - v5) >= 0 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(a2, &LockHandle);
    *(_DWORD *)(a2 + 320) = 0;
    v7 = *(_DWORD *)(a2 + 420);
    if ( *(_DWORD *)(a2 + 428) )
    {
      v9 = *(_DWORD *)(a2 + 328);
      if ( v7 > v9 )
      {
        v10 = v7 - v9;
        if ( v10 > 0x3E8 )
          v4 = v10;
      }
    }
    else
    {
      v8 = *(_DWORD *)(a2 + 356);
      if ( (v8 & 1) == 0 && v7 < *(_DWORD *)(a2 + 332) )
      {
LABEL_58:
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        return;
      }
      *(_DWORD *)(a2 + 352) = 0;
      *(_DWORD *)(a2 + 344) = 0;
      *(_DWORD *)(a2 + 356) = v8 & 0xFFFFFFFE;
      RtlInitWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
    }
    v11 = 2 * *(_DWORD *)(a2 + 332);
    v12 = 0;
    v13 = IppIsServerSKU != 0 ? 120 : 20;
    v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
    do
    {
      v15 = RtlWeaklyEnumerateEntryHashTable(v14, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      v16 = v15;
      if ( !v15 )
        break;
      if ( a2 == a1 + 1216 )
      {
        if ( HIDWORD(v15[2].Linkage.Flink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v11 || (int)v6 - HIDWORD(v15[3].Linkage.Flink) > v13 )
          {
            LOBYTE(v15[3].Linkage.Flink) &= ~1u;
            RtlRemoveEntryHashTable(v14, v15, 0LL);
            v17 = HIDWORD(v16[2].Linkage.Flink) == 0;
            HIDWORD(v16[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
            {
              Signature = (_DWORD *)v16[2].Signature;
              if ( Signature )
              {
                if ( *Signature == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)Signature);
                }
                else if ( *Signature == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)Signature);
                }
              }
              FsbFree(v16);
            }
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
        if ( LODWORD(v15[1].Linkage.Blink) == 1 )
        {
          if ( *(_DWORD *)(a2 + 420) > v11 || (int)v6 - HIDWORD(v15[1].Linkage.Blink) > v13 )
          {
            RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a2 + 400), v15, 0LL);
            v17 = LODWORD(v16[1].Linkage.Blink) == 0;
            HIDWORD(v16[1].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
            if ( v17 )
              KeBugCheck(0x1Cu);
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v16[1].Linkage.Blink, 0xFFFFFFFF) == 1 )
            {
              v19 = (_DWORD *)v16[4].Signature;
              if ( v19 )
              {
                Blink = (unsigned int)v16[4].Linkage.Blink;
                if ( Blink )
                {
                  if ( !LOBYTE(v16[1].Linkage.Flink) && !v19[29] && Blink > v19[30] )
                    --v19[33];
                  --*(_DWORD *)(v16[4].Signature + 124);
                }
                IppDereferenceRoute(v16[4].Signature);
                v16[4].Signature = 0LL;
              }
              Flink = v16[5].Linkage.Flink;
              if ( Flink )
              {
                if ( LODWORD(Flink->Flink) == 1634496585 )
                {
                  IppDereferenceLocalAddress((__int64)Flink);
                }
                else if ( LODWORD(Flink->Flink) == 1701736521 )
                {
                  IppDereferenceNeighbor((__int64)Flink);
                }
                v16[5].Linkage.Flink = 0LL;
              }
              v22 = v16[-5].Signature;
              if ( v22 )
                IppDereferenceLocalAddress(v22);
              v23 = v16[5].Linkage.Blink;
              if ( v23 )
                ExFreePoolWithTag(v23, 0x676E7049u);
              FsbFree(&v16[-5].Signature);
            }
            ++*(_DWORD *)(a2 + 344);
          }
          else
          {
            ++*(_DWORD *)(a2 + 352);
          }
        }
        v14 = (_RTL_DYNAMIC_HASH_TABLE *)(a2 + 400);
      }
      ++v12;
    }
    while ( v12 < v4 );
    *(_DWORD *)(a2 + 328) = *(_DWORD *)(a2 + 420);
    if ( !v16 )
    {
      RtlEndWeakEnumerationHashTable(
        (PRTL_DYNAMIC_HASH_TABLE)(a2 + 400),
        (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)(a2 + 360));
      *(_QWORD *)(a2 + 348) = *(unsigned int *)(a2 + 352);
      *(_DWORD *)(a2 + 324) = v6;
    }
    IppPathSetStartOrContinueTimer(a2, a3, 0LL);
    ++*(_DWORD *)(*(_QWORD *)(a1 + 40) + 20880LL);
    ++IppTimerProtocolTimersProcessed;
    goto LABEL_58;
  }
}
