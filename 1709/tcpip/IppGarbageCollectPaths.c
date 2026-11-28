/*
 * XREFs of IppGarbageCollectPaths @ 0x1C0001E04
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0001680 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rdx
  ULONG_PTR *p_Signature; // rbx
  bool v4; // zf
  _DWORD *v5; // rax
  _DWORD *v6; // rcx
  void *v7; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  unsigned int v10; // ecx
  _DWORD *Signature; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  for ( i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
        i;
        i = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator) )
  {
    p_Signature = &i[-5].Signature;
    if ( (*(_BYTE *)(*(_QWORD *)(i[-5].Signature + 8) + 400LL) & 1) != 0 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), i, 0LL);
      v4 = *((_DWORD *)p_Signature + 34) == 0;
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Signature + 34, 0xFFFFFFFF) == 1 )
      {
        v5 = (_DWORD *)p_Signature[27];
        if ( v5 )
        {
          v10 = *((_DWORD *)p_Signature + 52);
          if ( v10 )
          {
            if ( !*((_BYTE *)p_Signature + 128) && !v5[29] && v10 > v5[30] )
              --v5[33];
            --*(_DWORD *)(p_Signature[27] + 124);
          }
          IppDereferenceRoute(p_Signature[27]);
          p_Signature[27] = 0LL;
        }
        v6 = (_DWORD *)p_Signature[28];
        if ( v6 )
        {
          if ( *v6 == 1634496585 )
          {
            IppDereferenceLocalAddress();
          }
          else if ( *v6 == 1701736521 )
          {
            IppDereferenceNeighbor();
          }
          p_Signature[28] = 0LL;
        }
        if ( *p_Signature )
          IppDereferenceLocalAddress();
        v7 = (void *)p_Signature[29];
        if ( v7 )
          ExFreePoolWithTag(v7, 0x676E7049u);
        FsbFree(p_Signature);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  RtlAcquireScalableWriteLock(a1 + 1216, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  while ( 1 )
  {
    v8 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v9 = v8;
    if ( !v8 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v8[2].Signature + 8) + 400LL) & 1) != 0 )
    {
      LOBYTE(v8[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v8, 0LL);
      v4 = HIDWORD(v9[2].Linkage.Flink) == 0;
      HIDWORD(v9[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v4 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v9[2].Signature;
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
        FsbFree(v9);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
