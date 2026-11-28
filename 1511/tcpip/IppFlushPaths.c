/*
 * XREFs of IppFlushPaths @ 0x1C01559A8
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C00B4370 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00B4620 (Ipv6SetAllPathParameters.c)
 * Callees:
 *     IppDereferencePath @ 0x1C002B814 (IppDereferencePath.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     IppUpdatePathMtu @ 0x1C01566D4 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, __int64 a2, const void *a3, const void *a4)
{
  _RTL_DYNAMIC_HASH_TABLE *v4; // rbx
  size_t v8; // r13
  _RTL_DYNAMIC_HASH_TABLE *v9; // rsi
  const void **p_Blink; // rbx
  const void *v11; // rbp
  __int64 v12; // r8
  _QWORD *v13; // rax
  __int64 v14; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  v4 = (_RTL_DYNAMIC_HASH_TABLE *)(a1 + 768);
  v8 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 16LL) + 6LL);
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  v9 = v4 + 10;
  RtlInitEnumerationHashTable(v4 + 10, &Enumerator);
  while ( 1 )
  {
    v15 = RtlEnumerateEntryHashTable(v9, &Enumerator);
    v16 = v15;
    if ( !v15 )
      break;
    p_Blink = (const void **)&v15[-5].Linkage.Blink;
    if ( a2 )
    {
      v11 = *p_Blink;
      if ( a2 != *((_QWORD *)*p_Blink + 1) || a3 && memcmp(p_Blink[2], a3, v8) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( *((_DWORD *)p_Blink + 36) == 1 )
    {
      RtlRemoveEntryHashTable(v9, v16, 0LL);
      IppDereferencePath((__int64)&v16[-5].Linkage.Blink);
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)p_Blink + 6);
      v13 = p_Blink[29];
      if ( v13 && *(_DWORD *)v13 == 1701736521 )
        v14 = *(unsigned int *)(v13[2] + 84LL);
      else
        v14 = 1500LL;
      IppUpdatePathMtu(&v16[-5].Linkage.Blink, v14, v12);
    }
  }
  RtlEndEnumerationHashTable(v9, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
