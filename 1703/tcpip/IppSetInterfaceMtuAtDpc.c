/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x1C015D31C
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0162068 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(KSPIN_LOCK *a1, unsigned int a2)
{
  KSPIN_LOCK v2; // r14
  __int64 *v3; // rsi
  unsigned int v6; // ebp
  __int64 *i; // rcx
  unsigned int v8; // edx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v10; // rdx
  unsigned int v11; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (__int64 *)(a1 + 36);
  v6 = a2;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 36, &LockHandle);
  while ( *((_DWORD *)v3 + 2) )
    ;
  for ( i = (__int64 *)a1[45]; i != (__int64 *)(a1 + 45); i = (__int64 *)*i )
  {
    v8 = *(_DWORD *)(*(i - 3) + 8);
    if ( a2 <= v8 )
    {
      *((_DWORD *)i + 5) = a2;
    }
    else
    {
      *((_DWORD *)i + 5) = v8;
      if ( v6 > v8 )
        v6 = v8;
    }
  }
  *((_DWORD *)a1 + 95) = a2;
  *((_DWORD *)a1 + 94) = v6;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
  while ( 1 )
  {
    v12 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
    if ( !v12 )
      break;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v12[-5].Signature);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(KSPIN_LOCK **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v11 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 84LL);
        if ( v11 < *(_DWORD *)(v10 + 148) )
        {
          *(_DWORD *)(v10 + 148) = v11;
          *(_DWORD *)(v10 + 152) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
        }
      }
      IppDereferenceNeighbor(NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
}
