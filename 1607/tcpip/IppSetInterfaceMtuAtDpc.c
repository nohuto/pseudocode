/*
 * XREFs of IppSetInterfaceMtuAtDpc @ 0x1C0159B60
 * Callers:
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C015FB54 (IppGetNeighborFromPathUnderLock.c)
 */

void __fastcall IppSetInterfaceMtuAtDpc(__int64 *a1, unsigned int a2)
{
  __int64 v2; // rbp
  unsigned int v5; // esi
  __int64 *i; // r8
  unsigned int v7; // ecx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v9; // rdx
  unsigned int v10; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-30h] BYREF

  v2 = *a1;
  v5 = a2;
  RtlAcquireWriteLockAtDpcLevel((__int64)(a1 + 36), &LockHandle);
  for ( i = (__int64 *)a1[45]; i != a1 + 45; i = (__int64 *)*i )
  {
    v7 = *(_DWORD *)(*(i - 3) + 8);
    if ( a2 <= v7 )
    {
      *((_DWORD *)i + 5) = a2;
    }
    else
    {
      *((_DWORD *)i + 5) = v7;
      if ( v5 > v7 )
        v5 = v7;
    }
  }
  *((_DWORD *)a1 + 95) = a2;
  *((_DWORD *)a1 + 94) = v5;
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
  while ( 1 )
  {
    v11 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
    if ( !v11 )
      break;
    NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v11[-5].Signature);
    if ( NeighborFromPathUnderLock )
    {
      if ( *(__int64 **)(NeighborFromPathUnderLock + 8) == a1 )
      {
        v10 = *(_DWORD *)(*(_QWORD *)(NeighborFromPathUnderLock + 16) + 84LL);
        if ( v10 < *(_DWORD *)(v9 + 148) )
        {
          *(_DWORD *)(v9 + 148) = v10;
          *(_DWORD *)(v9 + 152) = 0;
          _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
        }
      }
      IppDereferenceNeighbor(NeighborFromPathUnderLock);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v2 + 1168), &Enumerator);
}
