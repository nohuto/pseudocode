/*
 * XREFs of IppNeighborSetTimeout @ 0x1C001D934
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C001F400 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C001F730 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0005DAC (IppDereferenceLocalAddress.c)
 *     IppNeighborReachableTicks @ 0x1C0016300 (IppNeighborReachableTicks.c)
 *     IppDeleteNeighbor @ 0x1C001A7E8 (IppDeleteNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C001B390 (IppSendNeighborSolicitation.c)
 *     IppDereferenceNeighbor @ 0x1C001B498 (IppDereferenceNeighbor.c)
 *     IppNeighborTimeout @ 0x1C001B868 (IppNeighborTimeout.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00AAEAC (IppNeighborSetStartOrContinueTimer.c)
 *     IppFlushDropQueue @ 0x1C00AB31C (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     IppStartNeighborTimer @ 0x1C01730B0 (IppStartNeighborTimer.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r15
  __int64 v5; // r13
  __int64 *v6; // r12
  __int64 *v8; // rbx
  __int64 v10; // r14
  unsigned int v11; // edi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 *v15; // r14
  __int32 v16; // edi
  __int64 v17; // rbx
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // edx
  unsigned int v21; // r9d
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // eax
  __int64 v25; // r8
  __int64 result; // rax
  __int64 *v27; // rax
  __int64 *v28; // rcx
  __int64 v29; // rbx
  KIRQL v30; // al
  __int64 v31; // rdx
  KIRQL v32; // di
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rbx
  __int64 v36; // rax
  _QWORD *v37; // rcx
  _BYTE *PoolWithTagPriority; // rax
  __int64 *v39; // rbx
  __int64 v40; // rax
  __int64 v41; // r8
  _QWORD *v42; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v43; // rbx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v44; // rax
  __int32 v45; // r14d
  unsigned int v46; // r12d
  unsigned int v47; // r15d
  unsigned int v48; // r13d
  __int64 p_Blink; // rcx
  char v50; // al
  bool v51; // cl
  __int32 v52; // eax
  char v53; // al
  __int64 v54; // rcx
  __int64 *v56; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v57; // [rsp+30h] [rbp-D0h]
  char v58[4]; // [rsp+38h] [rbp-C8h] BYREF
  __int32 v59; // [rsp+3Ch] [rbp-C4h]
  int v60; // [rsp+40h] [rbp-C0h]
  unsigned int v61; // [rsp+44h] [rbp-BCh]
  unsigned int v62; // [rsp+48h] [rbp-B8h]
  unsigned int v63; // [rsp+4Ch] [rbp-B4h]
  unsigned int v64; // [rsp+50h] [rbp-B0h]
  _BYTE *v65; // [rsp+58h] [rbp-A8h]
  __int64 *v66; // [rsp+60h] [rbp-A0h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+68h] [rbp-98h]
  __int64 v68; // [rsp+70h] [rbp-90h]
  __int64 v69; // [rsp+78h] [rbp-88h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+80h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+A8h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D8h] [rbp-28h] BYREF
  _BYTE P[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v75[80]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *a1;
  v4 = P;
  v5 = 0LL;
  v6 = (__int64 *)v75;
  v60 = 0;
  v65 = P;
  v8 = a1 + 48;
  v69 = *(_QWORD *)(v3 + 40);
  v66 = (__int64 *)v75;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v71);
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 111) = IppNeighborReachableTicks(*((_DWORD *)a1 + 110));
  v10 = a1[41];
  v57 = (__int64 *)&v56;
  v11 = 0;
  v56 = (__int64 *)&v56;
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
      RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v58);
    }
    else
    {
      v36 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || (v37 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v37 != NextExpiredTimerWheelEntry) )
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
    v27 = v57;
    if ( (__int64 **)*v57 != &v56 )
      __fastfail(3u);
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v57;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v56;
    ++v11;
    *v27 = NextExpiredTimerWheelEntry;
    v57 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 20896LL) += v11;
    IppTimerProtocolTimersProcessed += v11;
  }
  if ( v11 <= 0xA )
    goto LABEL_10;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
  v65 = PoolWithTagPriority;
  v4 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v6 = (__int64 *)&PoolWithTagPriority[8 * v11];
    v66 = v6;
LABEL_10:
    while ( 1 )
    {
      v13 = v56;
      if ( v56 == (__int64 *)&v56 )
        break;
      if ( (__int64 **)v56[1] != &v56 || (v28 = (__int64 *)*v56, *(__int64 **)(*v56 + 8) != v56) )
        __fastfail(3u);
      v56 = (__int64 *)*v56;
      v28[1] = (__int64)&v56;
      v29 = (__int64)(v13 - 9);
      v30 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v31 = v29 + 184;
      v32 = v30;
      if ( *(_QWORD *)v31 != v31 )
      {
        v41 = *(_QWORD *)v31;
        if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || (v42 = *(_QWORD **)(v29 + 192), *v42 != v31) )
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
        v60 = v5;
      }
    }
    goto LABEL_11;
  }
  while ( 1 )
  {
    v39 = v56;
    if ( v56 == (__int64 *)&v56 )
      break;
    if ( (__int64 **)v56[1] != &v56 || (v40 = *v56, *(__int64 **)(*v56 + 8) != v56) )
      __fastfail(3u);
    v56 = (__int64 *)*v56;
    *(_QWORD *)(v40 + 8) = &v56;
    *v39 = 0LL;
    v39[1] = 0LL;
    v39[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v39, 0LL, 0LL);
    IppStartNeighborTimer(a1 + 38, v39 - 9, a2, *((unsigned int *)a1 + 112));
  }
  v4 = P;
  v65 = P;
LABEL_11:
  v14 = a1[40];
  v15 = a1 + 38;
  a1[40] = 0LL;
  v16 = 0;
  v17 = a1[42];
  v59 = 0;
  v18 = *((_DWORD *)a1 + 77);
  v19 = *((_DWORD *)a1 + 78);
  v20 = *(_DWORD *)(v17 + 56);
  v21 = *(_DWORD *)(v17 + 60);
  v68 = v14;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v17 + 16);
  v22 = *((_DWORD *)a1 + 76);
  v63 = v19;
  if ( v18 > v22 )
    v18 = v22;
  v64 = v21;
  v23 = *(_DWORD *)(v17 + 36);
  v61 = v18;
  if ( v20 > v23 )
    v20 = v23;
  v24 = *((_DWORD *)a1 + 88);
  v62 = v20;
  if ( (v24 & 1) != 0 || v18 > v19 || v20 > v21 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v17, &v72);
    while ( *(_DWORD *)(v17 + 8) )
      ;
    v43 = HashTable;
    *((_DWORD *)a1 + 88) &= ~1u;
    RtlInitEnumerationHashTable(v43, &Enumerator);
    v44 = RtlEnumerateEntryHashTable(v43, &Enumerator);
    if ( v44 )
    {
      v45 = v59;
      v46 = v61;
      v47 = v62;
      v48 = v63;
      do
      {
        p_Blink = (__int64)&v44[-2].Linkage.Blink;
        if ( (__int64 *)v44[-2].Signature == a1 )
        {
          if ( *(_DWORD *)(p_Blink + 4) == 1 )
          {
            v53 = *(_BYTE *)(p_Blink + 69);
            if ( (v53 & 1) == 0 && (v53 & 8) != 0 )
            {
              if ( *(_QWORD *)(p_Blink + 72) == p_Blink + 72
                && (v47 > v64 || v46 > v48 && a2 - *(_DWORD *)(p_Blink + 28) > 0x3C) )
              {
                IppDeleteNeighbor(p_Blink, 1);
              }
              else
              {
                ++v45;
                ++v16;
              }
            }
          }
        }
        else
        {
          v51 = 0;
          if ( *(_DWORD *)(p_Blink + 4) == 1 )
          {
            v50 = *(_BYTE *)(p_Blink + 69);
            if ( (v50 & 1) == 0 && (v50 & 8) != 0 )
              v51 = 1;
          }
          v52 = v16 + 1;
          if ( !v51 )
            v52 = v16;
          v16 = v52;
        }
        v44 = RtlEnumerateEntryHashTable(v43, &Enumerator);
      }
      while ( v44 );
      v4 = v65;
      v6 = v66;
      LODWORD(v5) = v60;
      v59 = v45;
      v15 = a1 + 38;
    }
    RtlEndEnumerationHashTable(v43, &Enumerator);
    v54 = *(_QWORD *)(*a1 + 40);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v54 + 20896);
    IppNeighborSetStartOrContinueTimer(v15, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
    _InterlockedExchange((volatile __int32 *)v15 + 1, v59);
    _InterlockedExchange((volatile __int32 *)(v15[4] + 56), v16);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  if ( (_DWORD)v5 )
  {
    v34 = (unsigned int)v5;
    v35 = v4 - (_BYTE *)v6;
    do
    {
      IppSendNeighborSolicitation(1, *(__int64 *)((char *)v6 + v35), *v6);
      IppDereferenceNeighbor(*(__int64 *)((char *)v6 + v35));
      IppDereferenceLocalAddress(*v6++);
      --v34;
    }
    while ( v34 );
  }
  if ( v4 != P )
    ExFreePoolWithTag(v4, 0);
  result = v68;
  if ( v68 )
  {
    LOBYTE(v25) = 1;
    return IppFlushDropQueue(v69, v68, v25);
  }
  return result;
}
