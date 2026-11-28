/*
 * XREFs of IppCommitSetAllSubInterfaceParameters @ 0x1C014F048
 * Callers:
 *     IpSetAllSubInterfaceParameters @ 0x1C014EC10 (IpSetAllSubInterfaceParameters.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppDereferenceSubInterface @ 0x1C00669E0 (IppDereferenceSubInterface.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppReconnectSubInterface @ 0x1C008BCEC (IppReconnectSubInterface.c)
 *     IppUpdateInterfaceMtuUnderLock @ 0x1C0150160 (IppUpdateInterfaceMtuUnderLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C0155BF8 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppCommitSetAllSubInterfaceParameters(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int *v3; // r14
  __int64 *v4; // r15
  struct _KLOCK_QUEUE_HANDLE *v5; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v8; // rbx
  __int64 NeighborFromPathUnderLock; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  unsigned int v12; // r8d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v13; // rax
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-29h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-11h] BYREF
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+68h] [rbp+17h] BYREF
  struct _KLOCK_QUEUE_HANDLE v18; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(unsigned int **)(a1 + 32);
  v4 = *(__int64 **)(v2 + 8);
  if ( *(_DWORD *)(a1 + 48) == 4 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 47), &v17);
    RtlAcquireWriteLockAtDpcLevel((__int64)(v4 + 36), &LockHandle);
    IppReconnectSubInterface((_LIST_ENTRY *)v2, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v5 = &v17;
LABEL_13:
    KeReleaseInStackQueuedSpinLock(v5);
    goto LABEL_14;
  }
  if ( v3 )
  {
    RtlAcquireWriteLock((__int64)(v4 + 36), &LockHandle);
    v6 = *(_DWORD *)(v2 + 84);
    *(_DWORD *)(v2 + 80) = *v3;
    *(_DWORD *)(v2 + 84) = *v3;
    IppUpdateInterfaceMtuUnderLock(v4);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v6 > *v3 )
    {
      v7 = *v4;
      RtlAcquireScalableWriteLock(*v4 + 768, &v18);
      v8 = (_RTL_DYNAMIC_HASH_TABLE *)(v7 + 1168);
      RtlInitEnumerationHashTable(v8, &Enumerator);
      while ( 1 )
      {
        v13 = RtlEnumerateEntryHashTable(v8, &Enumerator);
        if ( !v13 )
          break;
        NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(&v13[-5].Linkage.Blink);
        if ( NeighborFromPathUnderLock )
        {
          v11 = *(_QWORD *)(NeighborFromPathUnderLock + 16);
          if ( v11 == v2 )
          {
            v12 = *(_DWORD *)(v11 + 84);
            if ( *(_DWORD *)(v10 + 156) > v12 )
            {
              *(_DWORD *)(v10 + 156) = v12;
              *(_DWORD *)(v10 + 160) = 0;
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
            }
          }
          IppDereferenceNeighbor(NeighborFromPathUnderLock);
        }
      }
      RtlEndEnumerationHashTable(v8, &Enumerator);
      v5 = &v18;
      goto LABEL_13;
    }
  }
LABEL_14:
  result = IppDereferenceSubInterface((PVOID)v2);
  *(_QWORD *)(a1 + 56) = 0LL;
  return result;
}
