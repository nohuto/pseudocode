/*
 * XREFs of IppNeighborSetTimeout @ 0x1C004A928
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0049380 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0049610 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0002C80 (IppIsCachedNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C0002D10 (IppDereferenceLocalAddress.c)
 *     IppNeighborTimeout @ 0x1C004CDEC (IppNeighborTimeout.c)
 *     IppSendNeighborSolicitation @ 0x1C004CFF4 (IppSendNeighborSolicitation.c)
 *     IppDereferenceNeighbor @ 0x1C0051978 (IppDereferenceNeighbor.c)
 *     IppNeighborReachableTicks @ 0x1C008E5E0 (IppNeighborReachableTicks.c)
 *     IppDeleteNeighbor @ 0x1C00AB6E0 (IppDeleteNeighbor.c)
 *     IppStartNeighborTimer @ 0x1C00AC6C4 (IppStartNeighborTimer.c)
 *     IppFlushDropQueue @ 0x1C00BA9A0 (IppFlushDropQueue.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00BAAA4 (IppNeighborSetStartOrContinueTimer.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r15
  __int64 v5; // r13
  __int64 *v6; // r12
  __int64 *v8; // rbx
  __int64 v10; // r14
  unsigned int v11; // esi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  int *v15; // r14
  __int32 v16; // r13d
  __int64 v17; // rsi
  __int32 v18; // ebx
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  unsigned int v22; // r9d
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 result; // rax
  __int64 *v28; // rax
  __int64 *v29; // rcx
  __int64 *v30; // rbx
  KIRQL v31; // al
  __int64 *v32; // rdx
  KIRQL v33; // si
  __int64 v34; // rax
  __int64 v35; // rdi
  __int64 v36; // rbx
  __int64 v37; // rcx
  _QWORD *v38; // rax
  _BYTE *PoolWithTagPriority; // rax
  __int64 *v40; // rbx
  __int64 v41; // rax
  __int64 *v42; // r8
  __int64 **v43; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v44; // rsi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v45; // rax
  unsigned int v46; // r14d
  unsigned int v47; // r12d
  unsigned int v48; // r15d
  char IsCachedNeighbor; // al
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // rcx
  __int64 *v54; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v55; // [rsp+30h] [rbp-D0h]
  char v56[4]; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v57; // [rsp+3Ch] [rbp-C4h]
  unsigned int v58; // [rsp+40h] [rbp-C0h]
  unsigned int v59; // [rsp+44h] [rbp-BCh]
  unsigned int v60; // [rsp+48h] [rbp-B8h]
  unsigned int v61; // [rsp+4Ch] [rbp-B4h]
  _BYTE *v62; // [rsp+50h] [rbp-B0h]
  __int64 *v63; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp-A0h]
  __int64 v65; // [rsp+68h] [rbp-98h]
  __int64 v66; // [rsp+70h] [rbp-90h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v68; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v72[80]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *a1;
  v4 = P;
  v5 = 0LL;
  v6 = (__int64 *)v72;
  v57 = 0;
  v62 = P;
  v8 = a1 + 48;
  v66 = *(_QWORD *)(v3 + 40);
  v63 = (__int64 *)v72;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v68);
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v68);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 111) = IppNeighborReachableTicks(*((unsigned int *)a1 + 110));
  v10 = a1[41];
  v55 = (__int64 *)&v54;
  v11 = 0;
  v54 = (__int64 *)&v54;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10) )
    goto LABEL_10;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, a2) )
    goto LABEL_10;
  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_10;
  do
  {
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v56);
    }
    else
    {
      v37 = *(_QWORD *)NextExpiredTimerWheelEntry;
      v38 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || *v38 != NextExpiredTimerWheelEntry )
      {
        __fastfail(3u);
      }
      *v38 = v37;
      *(_QWORD *)(v37 + 8) = v38;
    }
    *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v28 = v55;
    if ( (__int64 **)*v55 != &v54 )
      __fastfail(3u);
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v55;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v54;
    ++v11;
    *v28 = NextExpiredTimerWheelEntry;
    v55 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 20912LL) += v11;
    IppTimerProtocolTimersProcessed += v11;
  }
  if ( v11 <= 0xA )
    goto LABEL_10;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
  v62 = PoolWithTagPriority;
  v4 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v6 = (__int64 *)&PoolWithTagPriority[8 * v11];
    v63 = v6;
LABEL_10:
    while ( 1 )
    {
      v13 = v54;
      if ( v54 == (__int64 *)&v54 )
        break;
      v29 = (__int64 *)*v54;
      if ( (__int64 **)v54[1] != &v54 || (__int64 *)v29[1] != v54 )
        __fastfail(3u);
      v54 = (__int64 *)*v54;
      v29[1] = (__int64)&v54;
      v30 = v13 - 9;
      v31 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v32 = v30 + 23;
      v33 = v31;
      if ( (__int64 *)*v32 != v32 )
      {
        v42 = (__int64 *)*v32;
        v43 = (__int64 **)v30[24];
        if ( *(__int64 **)(*v32 + 8) != v32 || *v43 != v32 )
          __fastfail(3u);
        *v43 = v42;
        v42[1] = (__int64)v43;
        v30[24] = (__int64)(v30 + 23);
        *v32 = (__int64)v32;
        IppDereferenceNeighbor(v30);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v33);
      *(_QWORD *)&v4[8 * v5] = v30;
      v34 = IppNeighborTimeout(v30, a2);
      v6[v5] = v34;
      if ( v34 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v4[8 * v5] + 4LL));
        v5 = (unsigned int)(v5 + 1);
        v57 = v5;
      }
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v40 = v54;
    if ( v54 == (__int64 *)&v54 )
      break;
    v41 = *v54;
    if ( (__int64 **)v54[1] != &v54 || *(__int64 **)(v41 + 8) != v54 )
      __fastfail(3u);
    v54 = (__int64 *)*v54;
    *(_QWORD *)(v41 + 8) = &v54;
    *v40 = 0LL;
    v40[1] = 0LL;
    v40[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v40, 0LL, 0LL);
    IppStartNeighborTimer(a1 + 38, v40 - 9, a2, *((unsigned int *)a1 + 112));
  }
  v4 = P;
  v62 = P;
LABEL_11:
  v14 = a1[40];
  v15 = (int *)(a1 + 38);
  a1[40] = 0LL;
  v16 = 0;
  v17 = a1[42];
  v18 = 0;
  v19 = *((_DWORD *)a1 + 77);
  v20 = *((_DWORD *)a1 + 78);
  if ( v19 > *((_DWORD *)a1 + 76) )
    v19 = *v15;
  v21 = *(_DWORD *)(v17 + 56);
  v22 = *(_DWORD *)(v17 + 60);
  if ( v21 > *(_DWORD *)(v17 + 36) )
    v21 = *(_DWORD *)(v17 + 36);
  v65 = v14;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v17 + 16);
  v23 = *((_DWORD *)a1 + 88);
  v59 = v21;
  v60 = v20;
  v61 = v22;
  v58 = v19;
  if ( (v23 & 1) != 0 || v19 > v20 || v21 > v22 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v69);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    v44 = HashTable;
    *((_DWORD *)a1 + 88) &= ~1u;
    RtlInitEnumerationHashTable(v44, &Enumerator);
    v45 = RtlEnumerateEntryHashTable(v44, &Enumerator);
    if ( !v45 )
    {
LABEL_75:
      RtlEndEnumerationHashTable(v44, &Enumerator);
      v52 = *(_QWORD *)(*a1 + 40);
      ++IppTimerProtocolTimersProcessed;
      ++*(_DWORD *)(v52 + 20912);
      IppNeighborSetStartOrContinueTimer(v15, a2);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
      _InterlockedExchange(v15 + 1, v16);
      _InterlockedExchange((volatile __int32 *)(*((_QWORD *)v15 + 4) + 56LL), v18);
      goto LABEL_18;
    }
    v46 = v58;
    v47 = v59;
    v48 = v60;
    while ( 1 )
    {
      IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v45[-2].Linkage.Blink);
      if ( *(__int64 **)(v51 + 8) != a1 )
        break;
      if ( IsCachedNeighbor )
      {
        if ( *(_QWORD *)(v51 + 72) != v51 + 72 || v47 <= v61 && (v46 <= v48 || a2 - *(_DWORD *)(v51 + 28) <= 0x3C) )
        {
          ++v16;
LABEL_72:
          ++v18;
          goto LABEL_73;
        }
        LOBYTE(v50) = 1;
        IppDeleteNeighbor(v51, v50);
      }
LABEL_73:
      v45 = RtlEnumerateEntryHashTable(v44, &Enumerator);
      if ( !v45 )
      {
        v4 = v62;
        v15 = (int *)(a1 + 38);
        v6 = v63;
        goto LABEL_75;
      }
    }
    if ( !IsCachedNeighbor )
      goto LABEL_73;
    goto LABEL_72;
  }
LABEL_18:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v26 = v57;
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  if ( (_DWORD)v26 )
  {
    v35 = v26;
    v36 = v4 - (_BYTE *)v6;
    do
    {
      LOBYTE(v24) = 1;
      IppSendNeighborSolicitation(v24, *(__int64 *)((char *)v6 + v36), *v6);
      IppDereferenceNeighbor(*(__int64 *)((char *)v6 + v36));
      IppDereferenceLocalAddress(*v6++);
      --v35;
    }
    while ( v35 );
  }
  if ( v4 != P )
    ExFreePoolWithTag(v4, 0);
  result = v65;
  if ( v65 )
  {
    LOBYTE(v25) = 1;
    return IppFlushDropQueue(v66, v65, v25);
  }
  return result;
}
