/*
 * XREFs of IppNeighborSetTimeout @ 0x1C0063A50
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0063170 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0063400 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x1C0028C44 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0062C98 (IppDereferenceLocalAddress.c)
 *     IppNeighborTimeout @ 0x1C0064504 (IppNeighborTimeout.c)
 *     IppSendNeighborSolicitation @ 0x1C0064664 (IppSendNeighborSolicitation.c)
 *     IppNeighborReachableTicks @ 0x1C0085E40 (IppNeighborReachableTicks.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858 (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppIsCachedNeighbor @ 0x1C008BBF4 (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 *     IppStartNeighborTimer @ 0x1C00A9D80 (IppStartNeighborTimer.c)
 *     IppFlushDropQueue @ 0x1C00B7C74 (IppFlushDropQueue.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00B7DD0 (IppNeighborSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r14
  __int64 v5; // r13
  __int64 *v6; // r12
  __int64 *v8; // rbx
  __int64 v10; // r15
  unsigned int v11; // esi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // rsi
  __int32 v16; // r15d
  __int64 v17; // rcx
  __int32 v18; // ebx
  unsigned int v19; // r13d
  bool v20; // cc
  unsigned int v21; // edx
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rax
  __int64 result; // rax
  __int64 *v27; // rax
  __int64 *v28; // rcx
  __int64 v29; // rbx
  KIRQL v30; // al
  __int64 v31; // rdx
  KIRQL v32; // si
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rbx
  __int64 v36; // rcx
  _QWORD *v37; // rax
  _BYTE *PoolWithTagPriority; // rax
  __int64 *v39; // rbx
  __int64 *v40; // rax
  __int64 v41; // r8
  _QWORD *v42; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v43; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v44; // rax
  unsigned int v45; // esi
  _RTL_DYNAMIC_HASH_TABLE *v46; // r12
  char IsCachedNeighbor; // al
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rcx
  __int64 *v52; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v53; // [rsp+30h] [rbp-D0h]
  char v54[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v55; // [rsp+3Ch] [rbp-C4h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp-C0h]
  unsigned int v57; // [rsp+48h] [rbp-B8h]
  _BYTE *v58; // [rsp+50h] [rbp-B0h]
  __int64 *v59; // [rsp+58h] [rbp-A8h]
  __int64 v60; // [rsp+60h] [rbp-A0h]
  __int64 v61; // [rsp+68h] [rbp-98h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v64; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE v65; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE P[80]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v67[80]; // [rsp+130h] [rbp+30h] BYREF

  v3 = *a1;
  v4 = P;
  v5 = 0LL;
  v6 = (__int64 *)v67;
  v55 = 0;
  v58 = P;
  v8 = a1 + 47;
  v61 = *(_QWORD *)(v3 + 120);
  v59 = (__int64 *)v67;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 96);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 47) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v65);
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v65);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 109) = IppNeighborReachableTicks(*((unsigned int *)a1 + 108));
  v10 = a1[40];
  v53 = (__int64 *)&v52;
  v11 = 0;
  v52 = (__int64 *)&v52;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v10) )
  {
    if ( (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, a2) )
    {
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
      if ( NextExpiredTimerWheelEntry )
      {
        do
        {
          *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
          if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
          {
            RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v54);
          }
          else
          {
            v36 = *(_QWORD *)NextExpiredTimerWheelEntry;
            v37 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
            if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
              || *v37 != NextExpiredTimerWheelEntry )
            {
              __fastfail(3u);
            }
            *v37 = v36;
            *(_QWORD *)(v36 + 8) = v37;
          }
          *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
          *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
          *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
          v27 = v53;
          *(_QWORD *)NextExpiredTimerWheelEntry = &v52;
          *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v27;
          if ( (__int64 **)*v27 != &v52 )
            __fastfail(3u);
          *v27 = NextExpiredTimerWheelEntry;
          v53 = (__int64 *)NextExpiredTimerWheelEntry;
          ++v11;
          NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
        }
        while ( NextExpiredTimerWheelEntry );
        if ( v11 )
        {
          *(_DWORD *)(*(_QWORD *)(*a1 + 120) + 20856LL) += v11;
          IppTimerProtocolTimersProcessed += v11;
        }
        if ( v11 > 0xA )
        {
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
          v58 = PoolWithTagPriority;
          v4 = PoolWithTagPriority;
          if ( !PoolWithTagPriority )
          {
            while ( 1 )
            {
              v39 = v52;
              if ( v52 == (__int64 *)&v52 )
                break;
              v40 = (__int64 *)*v52;
              if ( (__int64 **)v52[1] != &v52 || (__int64 *)v40[1] != v52 )
                __fastfail(3u);
              v52 = (__int64 *)*v52;
              v40[1] = (__int64)&v52;
              *v39 = 0LL;
              v39[1] = 0LL;
              v39[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v39, 0LL, 0LL);
              IppStartNeighborTimer(a1 + 38, v39 - 9, a2, *((unsigned int *)a1 + 110));
            }
            v4 = P;
            v58 = P;
            goto LABEL_11;
          }
          v6 = (__int64 *)&PoolWithTagPriority[8 * v11];
          v59 = v6;
        }
      }
    }
  }
  while ( 1 )
  {
    v13 = v52;
    if ( v52 == (__int64 *)&v52 )
      break;
    v28 = (__int64 *)*v52;
    if ( (__int64 **)v52[1] != &v52 || (__int64 *)v28[1] != v52 )
      __fastfail(3u);
    v52 = (__int64 *)*v52;
    v28[1] = (__int64)&v52;
    v29 = (__int64)(v13 - 9);
    v30 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
    v31 = v29 + 184;
    v32 = v30;
    if ( *(_QWORD *)v31 != v31 )
    {
      v41 = *(_QWORD *)v31;
      v42 = *(_QWORD **)(v29 + 192);
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || *v42 != v31 )
        __fastfail(3u);
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      *(_QWORD *)(v29 + 192) = v29 + 184;
      *(_QWORD *)v31 = v31;
      IppDereferenceNeighbor(v29);
    }
    KeReleaseSpinLock(&IppNSWorkItemLock, v32);
    *(_QWORD *)&v4[8 * v5] = v29;
    v33 = IppNeighborTimeout(v29, a2);
    v6[v5] = v33;
    if ( v33 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v4[8 * v5] + 4LL));
      v5 = (unsigned int)(v5 + 1);
      v55 = v5;
    }
  }
LABEL_11:
  v14 = a1[39];
  v15 = a1 + 38;
  a1[39] = 0LL;
  v16 = 0;
  v17 = a1[41];
  v18 = 0;
  v19 = *((_DWORD *)a1 + 77);
  v20 = v19 <= *((_DWORD *)a1 + 76);
  v60 = v14;
  v21 = *(_DWORD *)(v17 + 56);
  if ( !v20 )
    v19 = *(_DWORD *)v15;
  v22 = *((_DWORD *)a1 + 86);
  if ( v21 > *(_DWORD *)(v17 + 36) )
    v21 = *(_DWORD *)(v17 + 36);
  v57 = v21;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v17 + 16);
  if ( (v22 & 1) == 0 && v19 <= IppNeighborCacheLimit && v21 <= IppNeighborCacheTotalLimit )
    goto LABEL_18;
  RtlAcquireWriteLockAtDpcLevel(v17, &v64);
  v43 = HashTable;
  *((_DWORD *)a1 + 86) &= ~1u;
  RtlInitEnumerationHashTable(v43, &Enumerator);
  v44 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
  if ( !v44 )
    goto LABEL_73;
  v45 = v57;
  v46 = HashTable;
  do
  {
    IsCachedNeighbor = IppIsCachedNeighbor(&v44[-2].Linkage.Blink);
    if ( *(__int64 **)(v49 + 8) == a1 )
    {
      if ( !IsCachedNeighbor )
        goto LABEL_71;
      if ( *(_QWORD *)(v49 + 72) == v49 + 72
        && (v45 > IppNeighborCacheTotalLimit || v19 > IppNeighborCacheLimit && a2 - *(_DWORD *)(v49 + 28) > 0x3C) )
      {
        LOBYTE(v48) = 1;
        IppDeleteNeighbor(v49, v48);
        goto LABEL_71;
      }
      ++v16;
LABEL_70:
      ++v18;
      goto LABEL_71;
    }
    if ( IsCachedNeighbor )
      goto LABEL_70;
LABEL_71:
    v44 = RtlEnumerateEntryHashTable(v46, &Enumerator);
  }
  while ( v44 );
  v4 = v58;
  v15 = a1 + 38;
  v6 = v59;
LABEL_73:
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  v50 = *(_QWORD *)(*a1 + 120);
  ++IppTimerProtocolTimersProcessed;
  ++*(_DWORD *)(v50 + 20856);
  IppNeighborSetStartOrContinueTimer(v15, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v64);
  _InterlockedExchange((volatile __int32 *)v15 + 1, v16);
  _InterlockedExchange((volatile __int32 *)(v15[3] + 56), v18);
LABEL_18:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v25 = v55;
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  if ( (_DWORD)v25 )
  {
    v34 = v25;
    v35 = v4 - (_BYTE *)v6;
    do
    {
      LOBYTE(v23) = 1;
      IppSendNeighborSolicitation(v23, *(__int64 *)((char *)v6 + v35), *v6);
      IppDereferenceNeighbor(*(__int64 *)((char *)v6 + v35));
      IppDereferenceLocalAddress(*v6++);
      --v34;
    }
    while ( v34 );
  }
  if ( v4 != P )
    ExFreePoolWithTag(v4, 0);
  result = v60;
  if ( v60 )
  {
    LOBYTE(v24) = 1;
    return IppFlushDropQueue(v61, v60, v24);
  }
  return result;
}
