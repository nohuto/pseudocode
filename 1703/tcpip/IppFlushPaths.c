/*
 * XREFs of IppFlushPaths @ 0x1C0161BD8
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C01837B0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C0189210 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppDereferenceRoute @ 0x1C009448C (IppDereferenceRoute.c)
 *     memcmp @ 0x1C00C0FF0 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C0163508 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  unsigned __int16 v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbp
  const void **p_Signature; // rbx
  const void *v11; // rsi
  __int64 v12; // r8
  bool v13; // zf
  _DWORD *v14; // rax
  unsigned int v15; // ecx
  _DWORD *v16; // rcx
  void *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v20; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v21; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v20 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v21 = v20;
    if ( !v20 )
      break;
    p_Signature = (const void **)&v20[-5].Signature;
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
      RtlRemoveEntryHashTable(v9, v21, 0LL);
      v13 = *((_DWORD *)p_Signature + 34) == 0;
      *((_DWORD *)p_Signature + 35) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v13 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)p_Signature + 34, 0xFFFFFFFF) == 1 )
      {
        v14 = p_Signature[27];
        if ( v14 )
        {
          v15 = *((_DWORD *)p_Signature + 52);
          if ( v15 )
          {
            if ( !*((_BYTE *)p_Signature + 128) && !v14[29] && v15 > v14[30] )
              --v14[33];
            --*((_DWORD *)p_Signature[27] + 31);
          }
          IppDereferenceRoute((__int64)p_Signature[27]);
          p_Signature[27] = 0LL;
        }
        v16 = p_Signature[28];
        if ( v16 )
        {
          if ( *v16 == 1634496585 )
          {
            IppDereferenceLocalAddress((__int64)v16);
          }
          else if ( *v16 == 1701736521 )
          {
            IppDereferenceNeighbor((__int64)v16);
          }
          p_Signature[28] = 0LL;
        }
        if ( *p_Signature )
          IppDereferenceLocalAddress((__int64)*p_Signature);
        v17 = (void *)p_Signature[29];
        if ( v17 )
          ExFreePoolWithTag(v17, 0x676E7049u);
        FsbFree(&v21[-5].Signature);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Signature + 6);
      v18 = p_Signature[28];
      if ( v18 && *(_DWORD *)v18 == 1701736521 )
        v19 = *(unsigned int *)(v18[2] + 84LL);
      else
        v19 = 1500LL;
      IppUpdatePathMtu(&v21[-5].Signature, v19, v12);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
