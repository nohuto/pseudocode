/*
 * XREFs of IppValidatePaths @ 0x1C00026E4
 * Callers:
 *     IppDeleteSubInterface @ 0x1C0001A30 (IppDeleteSubInterface.c)
 * Callees:
 *     IppCleanupNeighbor @ 0x1C0003C5C (IppCleanupNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00041DC (IppSetNextHopInPathUnderLock.c)
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppFreeRoute @ 0x1C0005F5C (IppFreeRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppReferencePath @ 0x1C0011288 (IppReferencePath.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppFindNextHopAndSource @ 0x1C00A1540 (IppFindNextHopAndSource.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     IppValidateForwardPathUnderLock @ 0x1C016C330 (IppValidateForwardPathUnderLock.c)
 */

void __fastcall IppValidatePaths(__int64 a1)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  ULONG_PTR *p_Signature; // rdi
  ULONG_PTR v4; // r14
  _DWORD *v5; // rbx
  __int64 v6; // rsi
  unsigned int v7; // r15d
  int v8; // eax
  int v9; // edx
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  __int64 v12; // rax
  int v13; // r9d
  _DWORD *v14; // rax
  unsigned int v15; // ecx
  ULONG_PTR v16; // rax
  ULONG_PTR v17; // rcx
  __int64 v18; // rdx
  unsigned __int64 v19; // rsi
  signed __int32 v20; // eax
  int v21; // r8d
  signed __int32 v22; // ecx
  signed __int32 v23; // eax
  int v24; // r8d
  signed __int32 v25; // ecx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v26; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v27; // rbx
  ULONG_PTR v28; // rax
  ULONG_PTR v29; // rax
  __int64 v30; // r8
  struct _IO_WORKITEM **PoolWithTag; // rbx
  PIO_WORKITEM WorkItem; // rax
  struct _IO_WORKITEM *v33; // rcx
  _DWORD *Signature; // rcx
  int v35; // [rsp+28h] [rbp-61h]
  ULONG_PTR v36; // [rsp+50h] [rbp-39h] BYREF
  __int64 v37; // [rsp+58h] [rbp-31h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-11h] BYREF
  int v40; // [rsp+F0h] [rbp+67h]
  int v41; // [rsp+F8h] [rbp+6Fh] BYREF
  __int64 v42; // [rsp+100h] [rbp+77h] BYREF
  __int64 v43; // [rsp+108h] [rbp+7Fh] BYREF

  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator) )
  {
    p_Signature = &i[-5].Signature;
    if ( *(_DWORD *)(a1 + 20) != LODWORD(i[-4].Signature) )
    {
      v4 = p_Signature[2];
      v5 = *(_DWORD **)(*p_Signature + 8);
      v41 = 0;
      v43 = 0LL;
      v42 = 0LL;
      v6 = *(_QWORD *)v5;
      v7 = *(_DWORD *)(*(_QWORD *)v5 + 20LL);
      v8 = (*(__int64 (__fastcall **)(ULONG_PTR))(*(_QWORD *)(*(_QWORD *)v5 + 40LL) + 168LL))(v4);
      v9 = v8 << 28;
      v10 = v8 & 0xF;
      if ( (unsigned int)v10 <= 1 )
      {
        v11 = v5 + 2;
      }
      else if ( (unsigned int)v10 < 0xE )
      {
        v11 = &v5[v10 + 192];
      }
      else
      {
        v11 = *(_DWORD **)v5;
      }
      v12 = *p_Signature;
      v13 = v9 | *v11 & 0xFFFFFFF;
      *((_DWORD *)p_Signature + 2) = v13;
      if ( *(int *)(v12 + 104) >= 3 )
      {
        IppFindNextHopAndSource(
          v6,
          (_DWORD)v5,
          v4,
          v13,
          v12,
          v35,
          (__int64)&v43,
          (__int64)&v37,
          (__int64)&v42,
          (__int64)&v41);
        if ( v37 )
          IppDereferenceLocalAddress();
        v30 = v42;
        *((_DWORD *)p_Signature + 10) ^= ((unsigned __int8)v41 ^ (unsigned __int8)*((_DWORD *)p_Signature + 10)) & 7;
        IppSetNextHopInPathUnderLock(p_Signature, v43, v30, v7);
      }
      else
      {
        *((_BYTE *)p_Signature + 40) |= 1u;
        v14 = (_DWORD *)p_Signature[27];
        if ( v14 )
        {
          v15 = *((_DWORD *)p_Signature + 52);
          if ( v15 )
          {
            if ( !*((_BYTE *)p_Signature + 128) )
            {
              if ( !v14[29] && v15 > v14[30] )
              {
                --v14[33];
                ++*(_DWORD *)(p_Signature[27] + 128);
              }
              *((_BYTE *)p_Signature + 128) = 1;
            }
            v16 = p_Signature[27];
            *((_BYTE *)p_Signature + 129) = 0;
            --*(_DWORD *)(v16 + 124);
          }
          v36 = p_Signature[27];
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v36 + 32), 0xFFFFFFFF) == 1 )
            IppFreeRoute(&v36);
          *((_BYTE *)p_Signature + 41) &= ~4u;
          p_Signature[27] = 0LL;
        }
        if ( p_Signature[28] )
        {
          v17 = p_Signature[28];
          v18 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v19 = (v18 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v18) >> 1)) >> 8;
          *((_DWORD *)p_Signature + 36) = v19 - 2;
          if ( v17 )
          {
            if ( *(_DWORD *)v17 == 1634496585 )
            {
              IppDereferenceLocalAddress();
            }
            else if ( *(_DWORD *)v17 == 1701736521 )
            {
              if ( *(_DWORD *)(v17 + 4) == 2 && (*(_BYTE *)(v17 + 69) & 9) == 8 )
              {
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v17 + 8) + 308LL));
                _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v17 + 8) + 336LL) + 56LL));
              }
              if ( *(int *)(v17 + 4) <= 0 )
                KeBugCheck(0x1Cu);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v17 + 4), 0xFFFFFFFF) == 1 )
                IppCleanupNeighbor();
            }
          }
          v40 = *((_DWORD *)p_Signature + 10);
          LOBYTE(v40) = v40 & 0xE7;
          *((_DWORD *)p_Signature + 10) = v40;
          p_Signature[28] = 0LL;
          *(ULONG_PTR *)((char *)p_Signature + 148) = 1500LL;
          KeAcquireSpinLockAtDpcLevel(p_Signature + 20);
          *((_DWORD *)p_Signature + 44) = 0;
          KeReleaseSpinLockFromDpcLevel(p_Signature + 20);
          if ( p_Signature[25] || p_Signature[24] )
          {
            KeAcquireSpinLockAtDpcLevel(p_Signature + 23);
            v28 = p_Signature[25];
            if ( v28 )
              *(_DWORD *)(v28 + 4) = 0;
            v29 = p_Signature[24];
            if ( v29 )
              *(_DWORD *)(v29 + 4) = 0;
            KeReleaseSpinLockFromDpcLevel(p_Signature + 23);
          }
          *((_DWORD *)p_Signature + 6) = v7;
          *((_DWORD *)p_Signature + 8) = v19 - 1;
          _InterlockedIncrement((volatile signed __int32 *)p_Signature + 7);
          do
          {
            v21 = *((_DWORD *)p_Signature + 11) & 7;
            v22 = *((_DWORD *)p_Signature + 11);
            if ( ((v21 - 1) & 0xFFFFFFFC) == 0 && v21 != 3 )
              v22 |= 8u;
            v20 = *((_DWORD *)p_Signature + 11);
          }
          while ( v20 != _InterlockedCompareExchange((volatile signed __int32 *)p_Signature + 11, v22, v20) );
          do
          {
            v24 = *((_DWORD *)p_Signature + 11) & 7;
            v25 = *((_DWORD *)p_Signature + 11);
            if ( ((v24 - 1) & 0xFFFFFFFC) == 0 && v24 != 3 )
              v25 |= 8u;
            v23 = *((_DWORD *)p_Signature + 11);
          }
          while ( v23 != _InterlockedCompareExchange((volatile signed __int32 *)p_Signature + 11, v25, v23) );
          if ( (v25 & 7) == 2 )
          {
            PoolWithTag = (struct _IO_WORKITEM **)ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x69777049u);
            if ( PoolWithTag )
            {
              WorkItem = IoAllocateWorkItem(IppDeviceObject);
              *PoolWithTag = WorkItem;
              if ( WorkItem )
              {
                IppReferencePath(p_Signature);
                v33 = *PoolWithTag;
                PoolWithTag[1] = (struct _IO_WORKITEM *)p_Signature;
                IoQueueWorkItem(v33, IppUpdatePathOffloadStateWorker, DelayedWorkQueue, PoolWithTag);
              }
              else
              {
                ExFreePoolWithTag(PoolWithTag, 0);
              }
            }
          }
        }
        else
        {
          *((_DWORD *)p_Signature + 6) = v7;
        }
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v26 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v27 = v26;
    if ( !v26 )
      break;
    if ( *(_DWORD *)(a1 + 20) != LODWORD(v26[2].Linkage.Blink)
      && !(unsigned __int8)IppValidateForwardPathUnderLock(a1, v26) )
    {
      LOBYTE(v27[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v27, 0LL);
      HIDWORD(v27[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( !HIDWORD(v27[2].Linkage.Flink) )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v27[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v27[2].Signature;
        if ( Signature )
        {
          if ( *Signature == 1634496585 )
          {
            IppDereferenceLocalAddress();
          }
          else if ( *Signature == 1701736521 )
          {
            IppDereferenceNeighbor();
          }
        }
        FsbFree(v27);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
