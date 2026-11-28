/*
 * XREFs of IppGarbageCollectPaths @ 0x1C00B6C84
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C00B6600 (IpFlcDeleteInterface.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *i; // rdx
  ULONG_PTR *p_Signature; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v4; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v5; // rbx
  bool v6; // zf
  _DWORD *v7; // rax
  _DWORD *v8; // rcx
  void *v9; // rcx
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
      v6 = *((_DWORD *)p_Signature + 34) == 0;
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v6 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Signature + 34, 0xFFFFFFFF) == 1 )
      {
        v7 = (_DWORD *)p_Signature[27];
        if ( v7 )
        {
          v10 = *((_DWORD *)p_Signature + 52);
          if ( v10 )
          {
            if ( !*((_BYTE *)p_Signature + 128) && !v7[29] && v10 > v7[30] )
              --v7[33];
            --*(_DWORD *)(p_Signature[27] + 124);
          }
          IppDereferenceRoute(p_Signature[27]);
          p_Signature[27] = 0LL;
        }
        v8 = (_DWORD *)p_Signature[28];
        if ( v8 )
        {
          if ( *v8 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v8);
          }
          else if ( *v8 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v8);
          }
          p_Signature[28] = 0LL;
        }
        if ( *p_Signature )
          IppDereferenceLocalAddress(*p_Signature);
        v9 = (void *)p_Signature[29];
        if ( v9 )
          ExFreePoolWithTag(v9, 0x676E7049u);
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
    v4 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
    v5 = v4;
    if ( !v4 )
      break;
    if ( (*(_BYTE *)(*(_QWORD *)(v4[2].Signature + 8) + 400LL) & 1) != 0 )
    {
      LOBYTE(v4[3].Linkage.Flink) &= ~1u;
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), v4, 0LL);
      v6 = HIDWORD(v5[2].Linkage.Flink) == 0;
      HIDWORD(v5[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v6 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v5[2].Linkage.Flink + 1, 0xFFFFFFFF) == 1 )
      {
        Signature = (_DWORD *)v5[2].Signature;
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
        FsbFree(v5);
      }
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1616), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
