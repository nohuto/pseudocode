/*
 * XREFs of IppNeighborSetTimeout @ 0x1C0025C6C
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0024130 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00243C0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppDereferenceLocalAddress @ 0x1C001AD14 (IppDereferenceLocalAddress.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C001D2C0 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNeighborTimeout @ 0x1C0021CCC (IppNeighborTimeout.c)
 *     IppDeleteNeighbor @ 0x1C002610C (IppDeleteNeighbor.c)
 *     IppDereferenceNeighbor @ 0x1C002627C (IppDereferenceNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C00782F4 (IppSendNeighborSolicitation.c)
 *     IppStartNeighborTimer @ 0x1C0093E6C (IppStartNeighborTimer.c)
 *     IppNeighborReachableTicks @ 0x1C00A1A84 (IppNeighborReachableTicks.c)
 *     IppFlushDropQueue @ 0x1C00BF934 (IppFlushDropQueue.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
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
  __int64 v15; // rdi
  __int32 v16; // r14d
  __int64 v17; // rcx
  __int32 v18; // ebx
  unsigned int v19; // edx
  unsigned int v20; // r10d
  unsigned int v21; // r8d
  unsigned int v22; // r11d
  int v23; // eax
  __int64 v24; // rcx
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
  _RTL_DYNAMIC_HASH_TABLE *v36; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // edi
  unsigned int v40; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v41; // r15
  unsigned int v42; // r13d
  char **p_Blink; // rcx
  char v44; // al
  __int64 v45; // rcx
  char v46; // al
  __int64 v47; // rcx
  _QWORD *v48; // rax
  _BYTE *PoolWithTagPriority; // rax
  __int64 *v50; // rbx
  __int64 *v51; // rax
  __int64 v52; // r8
  _QWORD *v53; // rcx
  __int64 *v55; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v56; // [rsp+30h] [rbp-D0h]
  char v57[4]; // [rsp+38h] [rbp-C8h] BYREF
  int v58; // [rsp+3Ch] [rbp-C4h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp-C0h]
  unsigned int v60; // [rsp+48h] [rbp-B8h]
  unsigned int v61; // [rsp+4Ch] [rbp-B4h]
  unsigned int v62; // [rsp+50h] [rbp-B0h]
  unsigned int v63; // [rsp+54h] [rbp-ACh]
  _BYTE *v64; // [rsp+58h] [rbp-A8h]
  __int64 *v65; // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h]
  __int64 v67; // [rsp+70h] [rbp-90h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v70; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v73[80]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *a1;
  v4 = P;
  v5 = 0LL;
  v6 = (__int64 *)v73;
  v58 = 0;
  v64 = P;
  v8 = a1 + 48;
  v67 = *(_QWORD *)(v3 + 40);
  v65 = (__int64 *)v73;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v69);
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 111) = IppNeighborReachableTicks(*((unsigned int *)a1 + 110));
  v10 = a1[41];
  v56 = (__int64 *)&v55;
  v11 = 0;
  v55 = (__int64 *)&v55;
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
            RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v57);
          }
          else
          {
            v47 = *(_QWORD *)NextExpiredTimerWheelEntry;
            v48 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8);
            if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
              || *v48 != NextExpiredTimerWheelEntry )
            {
              __fastfail(3u);
            }
            *v48 = v47;
            *(_QWORD *)(v47 + 8) = v48;
          }
          *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
          *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
          *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
          RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
          v27 = v56;
          if ( (__int64 **)*v56 != &v55 )
            __fastfail(3u);
          *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v56;
          *(_QWORD *)NextExpiredTimerWheelEntry = &v55;
          ++v11;
          *v27 = NextExpiredTimerWheelEntry;
          v56 = (__int64 *)NextExpiredTimerWheelEntry;
          NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
        }
        while ( NextExpiredTimerWheelEntry );
        if ( v11 )
        {
          *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 20888LL) += v11;
          IppTimerProtocolTimersProcessed += v11;
        }
        if ( v11 > 0xA )
        {
          PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
          v64 = PoolWithTagPriority;
          v4 = PoolWithTagPriority;
          if ( !PoolWithTagPriority )
          {
            while ( 1 )
            {
              v50 = v55;
              if ( v55 == (__int64 *)&v55 )
                break;
              v51 = (__int64 *)*v55;
              if ( (__int64 **)v55[1] != &v55 || (__int64 *)v51[1] != v55 )
                __fastfail(3u);
              v55 = (__int64 *)*v55;
              v51[1] = (__int64)&v55;
              *v50 = 0LL;
              v50[1] = 0LL;
              v50[2] = 0LL;
              RtlInitializeTimerWheelEntry(0LL, v50, 0LL, 0LL);
              IppStartNeighborTimer(a1 + 38, v50 - 9, a2, *((unsigned int *)a1 + 112));
            }
            v4 = P;
            v64 = P;
            goto LABEL_11;
          }
          v6 = (__int64 *)&PoolWithTagPriority[8 * v11];
          v65 = v6;
        }
      }
    }
  }
  while ( 1 )
  {
    v13 = v55;
    if ( v55 == (__int64 *)&v55 )
      break;
    v28 = (__int64 *)*v55;
    if ( (__int64 **)v55[1] != &v55 || (__int64 *)v28[1] != v55 )
      __fastfail(3u);
    v55 = (__int64 *)*v55;
    v28[1] = (__int64)&v55;
    v29 = (__int64)(v13 - 9);
    v30 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
    v31 = v29 + 184;
    v32 = v30;
    if ( *(_QWORD *)v31 != v31 )
    {
      v52 = *(_QWORD *)v31;
      v53 = *(_QWORD **)(v29 + 192);
      if ( *(_QWORD *)(*(_QWORD *)v31 + 8LL) != v31 || *v53 != v31 )
        __fastfail(3u);
      *v53 = v52;
      *(_QWORD *)(v52 + 8) = v53;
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
      v58 = v5;
    }
  }
LABEL_11:
  v14 = a1[40];
  v15 = (__int64)(a1 + 38);
  a1[40] = 0LL;
  v16 = 0;
  v17 = a1[42];
  v18 = 0;
  v19 = *((_DWORD *)a1 + 77);
  v20 = *((_DWORD *)a1 + 78);
  if ( v19 > *((_DWORD *)a1 + 76) )
    v19 = *(_DWORD *)v15;
  v21 = *(_DWORD *)(v17 + 56);
  v22 = *(_DWORD *)(v17 + 60);
  if ( v21 > *(_DWORD *)(v17 + 36) )
    v21 = *(_DWORD *)(v17 + 36);
  v66 = v14;
  v23 = *((_DWORD *)a1 + 88);
  v61 = v21;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v17 + 16);
  v62 = v20;
  v63 = v22;
  v60 = v19;
  if ( (v23 & 1) == 0 && v19 <= v20 && v21 <= v22 )
    goto LABEL_18;
  RtlAcquireWriteLockAtDpcLevel(v17, &v70);
  v36 = HashTable;
  *((_DWORD *)a1 + 88) &= ~1u;
  RtlInitEnumerationHashTable(v36, &Enumerator);
  v37 = RtlEnumerateEntryHashTable(HashTable, &Enumerator);
  if ( !v37 )
    goto LABEL_53;
  v39 = v60;
  v40 = v61;
  v41 = HashTable;
  v42 = v62;
  do
  {
    p_Blink = (char **)&v37[-2].Linkage.Blink;
    if ( (__int64 *)v37[-2].Signature == a1 )
    {
      if ( *((_DWORD *)p_Blink + 1) == 1 )
      {
        v44 = *((_BYTE *)p_Blink + 69);
        if ( (v44 & 1) == 0 && (v44 & 8) != 0 )
        {
          if ( p_Blink[9] == (char *)(p_Blink + 9) && (v40 > v63 || v39 > v42 && a2 - *((_DWORD *)p_Blink + 7) > 0x3C) )
          {
            LOBYTE(v38) = 1;
            IppDeleteNeighbor(p_Blink, v38);
            goto LABEL_51;
          }
          ++v16;
LABEL_57:
          ++v18;
        }
      }
    }
    else if ( *((_DWORD *)p_Blink + 1) == 1 )
    {
      v46 = *((_BYTE *)p_Blink + 69);
      if ( (v46 & 1) == 0 && (v46 & 8) != 0 )
        goto LABEL_57;
    }
LABEL_51:
    v37 = RtlEnumerateEntryHashTable(v41, &Enumerator);
  }
  while ( v37 );
  v4 = v64;
  v15 = (__int64)(a1 + 38);
  v6 = v65;
  LODWORD(v5) = v58;
LABEL_53:
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  v45 = *(_QWORD *)(*a1 + 40);
  ++IppTimerProtocolTimersProcessed;
  ++*(_DWORD *)(v45 + 20888);
  IppNeighborSetStartOrContinueTimer(v15, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v70);
  _InterlockedExchange((volatile __int32 *)(v15 + 4), v16);
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(v15 + 32) + 56LL), v18);
LABEL_18:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  if ( (_DWORD)v5 )
  {
    v34 = (unsigned int)v5;
    v35 = v4 - (_BYTE *)v6;
    do
    {
      LOBYTE(v24) = 1;
      IppSendNeighborSolicitation(v24, *(__int64 *)((char *)v6 + v35), *v6);
      IppDereferenceNeighbor(*(__int64 *)((char *)v6 + v35));
      IppDereferenceLocalAddress(*v6++);
      --v34;
    }
    while ( v34 );
  }
  if ( v4 != P )
    ExFreePoolWithTag(v4, 0);
  result = v66;
  if ( v66 )
  {
    LOBYTE(v25) = 1;
    return IppFlushDropQueue(v67, v66, v25);
  }
  return result;
}
