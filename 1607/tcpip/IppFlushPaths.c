/*
 * XREFs of IppFlushPaths @ 0x1C015F904
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C00BBCD0 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BBF60 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferencePath @ 0x1C0022E90 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C01610B4 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  size_t v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rsi
  const void **p_Signature; // rbx
  const void *v11; // rbp
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v15 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v16 = v15;
    if ( !v15 )
      break;
    p_Signature = (const void **)&v15[-5].Signature;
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
      RtlRemoveEntryHashTable(v9, v16, 0LL);
      IppDereferencePath((__int64)&v16[-5].Signature);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Signature + 6);
      v13 = p_Signature[28];
      if ( v13 && *(_DWORD *)v13 == 1701736521 )
        v14 = *(unsigned int *)(v13[2] + 84LL);
      else
        v14 = 1500LL;
      IppUpdatePathMtu(&v16[-5].Signature, v14, v12);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
