/*
 * XREFs of IpNlpInheritSessionInfo @ 0x1C0064B60
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     IppAddPromiscuousReference @ 0x1C00AD1C4 (IppAddPromiscuousReference.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     IppAddAllMulticastReference @ 0x1C014ED3C (IppAddAllMulticastReference.c)
 */

__int64 __fastcall IpNlpInheritSessionInfo(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rsi
  __int64 v5; // rdi
  _OWORD *v6; // rax
  SIZE_T v7; // rbx
  PVOID PoolWithTag; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  PVOID v13; // rax
  PVOID v14; // rax
  void *v15; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  v1 = *a1;
  *((_BYTE *)a1 + 24) = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(v1 + 40) + 8LL) & 1) == 0 )
    return 3221225485LL;
  v3 = a1[1];
  if ( !v3 )
  {
    a1[2] = 0LL;
    return 0LL;
  }
  v5 = FsbAllocate(SessionStatePool);
  if ( v5 )
  {
    RtlAcquireReadLock((PKSPIN_LOCK)(v3 + 112));
    v6 = (_OWORD *)a1[1];
    *(_OWORD *)v5 = *v6;
    *(_OWORD *)(v5 + 16) = v6[1];
    *(_OWORD *)(v5 + 32) = v6[2];
    *(_OWORD *)(v5 + 48) = v6[3];
    *(_OWORD *)(v5 + 64) = v6[4];
    *(_OWORD *)(v5 + 80) = v6[5];
    *(_OWORD *)(v5 + 96) = v6[6];
    *(_OWORD *)(v5 + 112) = v6[7];
    KeInitializeSpinLock((PKSPIN_LOCK)(v5 + 112));
    *(_DWORD *)(v5 + 120) = 0;
    *(_QWORD *)(v5 + 96) = v5 + 88;
    *(_QWORD *)(v5 + 88) = v5 + 88;
    if ( *(_QWORD *)v5 )
    {
      v7 = (unsigned int)(4 * **(_DWORD **)v5 + 4);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x676E7049u);
      *(_QWORD *)v5 = PoolWithTag;
      if ( !PoolWithTag )
      {
LABEL_21:
        _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
        KeLowerIrql(NewIrql);
        FsbFree(v5);
        return 3221225626LL;
      }
      memmove(PoolWithTag, *(const void **)v3, (unsigned int)v7);
    }
    if ( *(_QWORD *)(v5 + 56) )
    {
      v13 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 52), 0x676E7049u);
      *(_QWORD *)(v5 + 56) = v13;
      if ( !v13 )
      {
LABEL_28:
        if ( *(_QWORD *)v5 )
          ExFreePoolWithTag(*(PVOID *)v5, 0);
        goto LABEL_21;
      }
      memmove(v13, *(const void **)(v3 + 56), *(unsigned __int16 *)(v5 + 52));
      *((_BYTE *)a1 + 24) = 1;
    }
    if ( !*(_QWORD *)(v5 + 72) )
    {
LABEL_11:
      v9 = *(_QWORD *)(v5 + 8);
      if ( v9 )
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 144));
      v10 = *(_QWORD *)(v5 + 16);
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 144));
      v11 = *(_QWORD *)(v5 + 24);
      if ( v11 )
      {
        IppAddPromiscuousReference(v11, *(unsigned __int8 *)(v5 + 50), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 24) + 144LL));
      }
      v12 = *(_QWORD *)(v5 + 32);
      if ( v12 )
      {
        IppAddAllMulticastReference(v12, *(unsigned __int8 *)(v5 + 51), 0LL, 0LL);
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v5 + 32) + 144LL));
      }
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 120));
      KeLowerIrql(NewIrql);
      a1[2] = v5;
      return 0LL;
    }
    v14 = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned __int16 *)(v5 + 66), 0x676E7049u);
    *(_QWORD *)(v5 + 72) = v14;
    if ( v14 )
    {
      memmove(v14, *(const void **)(v3 + 72), *(unsigned __int16 *)(v5 + 66));
      *((_BYTE *)a1 + 24) = 1;
      goto LABEL_11;
    }
    v15 = *(void **)(v5 + 56);
    if ( v15 )
      ExFreePoolWithTag(v15, 0);
    goto LABEL_28;
  }
  return 3221225626LL;
}
