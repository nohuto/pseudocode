/*
 * XREFs of IppFlushPaths @ 0x1C016A024
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C0192160 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C019A840 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C0007244 (IppDereferenceRoute.c)
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     memcmp @ 0x1C00BBCB0 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C016BDE8 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  unsigned __int16 v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbp
  const void **p_Signature; // rbx
  const void *v11; // rsi
  bool v12; // zf
  _DWORD *v13; // rax
  unsigned int v14; // ecx
  _DWORD *v15; // rcx
  void *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v19; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v20; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v19 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v20 = v19;
    if ( !v19 )
      break;
    p_Signature = (const void **)&v19[-5].Signature;
    if ( a2 )
    {
      v11 = *p_Signature;
      if ( a2 != *((_QWORD *)*p_Signature + 1) || a3 && memcmp(p_Signature[2], a3, v8) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( *((_DWORD *)p_Signature + 34) == 1 )
    {
      RtlRemoveEntryHashTable(v9, v20, 0LL);
      v12 = *((_DWORD *)p_Signature + 34) == 0;
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Signature + 34, 0xFFFFFFFF) == 1 )
      {
        v13 = p_Signature[27];
        if ( v13 )
        {
          v14 = *((_DWORD *)p_Signature + 52);
          if ( v14 )
          {
            if ( !*((_BYTE *)p_Signature + 128) && !v13[29] && v14 > v13[30] )
              --v13[33];
            --*((_DWORD *)p_Signature[27] + 31);
          }
          IppDereferenceRoute((__int64)p_Signature[27]);
          p_Signature[27] = 0LL;
        }
        v15 = p_Signature[28];
        if ( v15 )
        {
          if ( *v15 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v15);
          }
          else if ( *v15 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v15);
          }
          p_Signature[28] = 0LL;
        }
        if ( *p_Signature )
          IppDereferenceLocalAddress((__int64)*p_Signature);
        v16 = (void *)p_Signature[29];
        if ( v16 )
          ExFreePoolWithTag(v16, 0x676E7049u);
        FsbFree(&v20[-5].Signature);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Signature + 6);
      v17 = p_Signature[28];
      if ( v17 && *(_DWORD *)v17 == 1701736521 )
        v18 = *(unsigned int *)(v17[2] + 84LL);
      else
        v18 = 1500LL;
      IppUpdatePathMtu(&v20[-5].Signature, v18);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
