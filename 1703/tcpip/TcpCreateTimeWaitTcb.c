/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C000223C
 * Callers:
 *     TcpAcceptFin @ 0x1C00015A8 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C01303E4 (TcpFinAcknowledged.c)
 * Callees:
 *     InetTryToAcquireWeakReferencePort @ 0x1C0002B94 (InetTryToAcquireWeakReferencePort.c)
 *     Ipv4UnicastAddressScope @ 0x1C0002C54 (Ipv4UnicastAddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0005534 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     AleNotifyEndpointDeactivate @ 0x1C006862C (AleNotifyEndpointDeactivate.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C0082E60 (InetGetCompartmentUnderLock.c)
 *     TcpRemoveTcb @ 0x1C00BC86C (TcpRemoveTcb.c)
 *     TcpInvokeCcb @ 0x1C00BCB50 (TcpInvokeCcb.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011B720 (EtwEx_tidActivityInfo.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011D33C (TcpDropSynRcvdFromPartition.c)
 *     Template_qqqp @ 0x1C0122610 (Template_qqqp.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // r9d
  ULONG_PTR v4; // r12
  ULONG_PTR v5; // r13
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int *v15; // rbx
  _DWORD *v16; // r9
  __int64 v17; // rax
  int v18; // eax
  SCOPE_LEVEL v19; // eax
  UCHAR *v20; // rcx
  int v21; // ecx
  PKSPIN_LOCK v22; // rbx
  unsigned int v23; // r14d
  KSPIN_LOCK v24; // r14
  __int64 CompartmentUnderLock; // rax
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int16 v28; // dx
  __int64 v29; // r8
  __int16 v30; // r15
  PKSPIN_LOCK *v31; // r14
  PKSPIN_LOCK v32; // rbx
  int v33; // edx
  _DWORD *v34; // rcx
  __int16 v35; // bx
  int v36; // edx
  __int64 v37; // r8
  __int16 v38; // ax
  bool v39; // cl
  __int64 v40; // rbx
  __int64 v41; // rdx
  volatile signed __int32 *v42; // r8
  __int16 v43; // r15
  PKSPIN_LOCK *v44; // r14
  PKSPIN_LOCK v45; // rbx
  int v46; // edx
  _DWORD *v47; // rcx
  __int16 v48; // bx
  __int64 v49; // r15
  __int16 v50; // r14
  int v51; // r13d
  __int16 v52; // r12
  PKSPIN_LOCK *v53; // rdi
  PKSPIN_LOCK v54; // rbx
  int v55; // edx
  _DWORD *v56; // rcx
  __int16 v57; // bx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v59; // rbx
  KSPIN_LOCK v60; // rbx
  KSPIN_LOCK *v61; // r14
  unsigned __int64 v62; // rbx
  int v63; // eax
  int v64; // ecx
  unsigned int v65; // esi
  int v66; // ecx
  __int64 v67; // rbx
  ULONG ActiveProcessorCount; // eax
  int v69; // [rsp+30h] [rbp-D8h]
  UCHAR Address[8]; // [rsp+48h] [rbp-C0h] BYREF
  volatile signed __int32 *v71; // [rsp+50h] [rbp-B8h]
  _DWORD v72[2]; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v73; // [rsp+60h] [rbp-A8h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE v76; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v77[3]; // [rsp+A0h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v78; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v79[6]; // [rsp+D0h] [rbp-38h] BYREF
  _QWORD v80[2]; // [rsp+100h] [rbp-8h] BYREF
  _QWORD v81[2]; // [rsp+110h] [rbp+8h] BYREF
  _QWORD v82[2]; // [rsp+120h] [rbp+18h] BYREF

  v73 = a1;
  v2 = a1;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108);
    v80[1] = 0LL;
    v69 = *(_DWORD *)(a1 + 128);
    v80[0] = a1;
    Template_qqqp(a1, a2, (unsigned int)v80, v3, 10, v69, a1);
  }
  *(_DWORD *)(v2 + 108) = 10;
  *(_DWORD *)(v2 + 812) = 0;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v81[1] = 0LL;
    v81[0] = v2;
    Template_pqq(a1, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v81, v2, 0, 0);
  }
  v4 = *(_QWORD *)(v2 + 56);
  v5 = *(_QWORD *)(v2 + 80);
  v7 = FsbAllocate(TimeWaitTcbPool);
  if ( !v7 )
  {
    TcpInvokeCcb(
      *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 24LL),
      11,
      1,
      **(_QWORD **)(v2 + 24),
      *(_QWORD *)(*(_QWORD *)(v2 + 24) + 16LL),
      *(_WORD *)(v2 + 112),
      *(_WORD *)(v2 + 114),
      *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL));
    TcpRemoveTcb(v2, 0LL, 0LL);
    LOBYTE(v8) = 1;
    TcpRemoveTcb(v2, 0LL, v8);
    return;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v82[0] = v7;
    v82[1] = 0LL;
    EtwEx_tidActivityInfo(v6, &ActivityStart, v82);
  }
  memset((void *)v7, 0, 0x98uLL);
  SpinLock = (PKSPIN_LOCK)(v7 + 56);
  KeInitializeSpinLock((PKSPIN_LOCK)(v7 + 56));
  *(_DWORD *)(v7 + 64) = 1;
  *(_BYTE *)(v7 + 68) = (*(_WORD *)(v2 + 610) & 0x200) != 0;
  v9 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v7 + 48) = v9;
  v10 = *(_QWORD *)(v9 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v10
                                    + (unsigned int)(*(_DWORD *)(v10 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v10 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v10 + 24), 2uLL);
  v11 = *(_QWORD *)(v7 + 48);
  v12 = *(_QWORD *)(v2 + 744);
  *(_QWORD *)(v7 + 120) = v12;
  v77[1] = v12;
  v77[0] = *(_QWORD *)(v11 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v11 + 48) + 248LL))(v77);
  v13 = **(_QWORD **)(v2 + 24);
  *(_QWORD *)(v7 + 80) = v13;
  v14 = *(_QWORD *)(v2 + 16);
  v79[3] = v13;
  v79[0] = *(_QWORD *)(v14 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 176LL))(v79);
  v15 = (int *)(v7 + 88);
  memmove(
    (void *)(v7 + 88),
    *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 72LL));
  v16 = (_DWORD *)(v7 + 108);
  v17 = *(_QWORD *)(v7 + 48);
  *(_DWORD *)(v7 + 108) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL);
  if ( *(_WORD *)(v17 + 24) != 23 )
  {
    v18 = *v15;
    *(_DWORD *)&Address[4] = v18;
    if ( v18 != -1 )
    {
      v20 = &Address[4];
      if ( (v18 & 0xF0) != 0xE0 )
      {
        v19 = Ipv4UnicastAddressScope(&Address[4]);
LABEL_31:
        if ( *(_BYTE *)v15 == 127 || v19 == ScopeLevelGlobal )
          *v16 = 0;
        if ( *v16 >> 28 == v19 )
          *v16 &= 0xFFFFFFFu;
        goto LABEL_36;
      }
      if ( ((unsigned __int8)&Address[4] & 3) != 0 )
      {
        v72[0] = v18;
        v20 = (UCHAR *)v72;
      }
      v21 = *(_DWORD *)v20;
      if ( (v21 & 0xFFFFFF) != 0xE0 )
      {
        if ( (_WORD)v21 == 0xFFEF )
        {
          v19 = ScopeLevelAdmin;
        }
        else
        {
          v19 = ScopeLevelGlobal;
          if ( (_BYTE)v21 == 0xEF )
            v19 = ScopeLevelSite;
        }
        goto LABEL_31;
      }
    }
    v19 = ScopeLevelLink;
    goto LABEL_31;
  }
  IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(v7 + 88));
LABEL_36:
  *(_WORD *)(v7 + 74) = *(_WORD *)(v2 + 112);
  *(_WORD *)(v7 + 76) = *(_WORD *)(v2 + 114);
  *(_DWORD *)(v7 + 104) = *(_DWORD *)(v2 + 272);
  *(_QWORD *)(v7 + 16) = v4;
  *(_BYTE *)(v7 + 69) = 1;
  *(_DWORD *)(v7 + 112) = *(_DWORD *)(v2 + 344);
  *(_DWORD *)(v7 + 116) = *(_DWORD *)(v2 + 128);
  v22 = TcpCompartmentSet;
  v23 = **(_DWORD **)(v7 + 120);
  if ( v23 == 1 )
  {
    v24 = TcpCompartmentSet[41];
  }
  else
  {
    RtlAcquireScalableReadLock(TcpCompartmentSet);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v22, v23, 0LL);
    LOBYTE(v26) = Address[0];
    v24 = CompartmentUnderLock;
    RtlReleaseScalableReadLock(v22, v72[1], v26);
  }
  v27 = **(_QWORD **)(v24 + 32);
  if ( (*(_DWORD *)(v2 + 116) & 1) != 0 )
  {
    v29 = *(unsigned __int16 *)(v2 + 112);
    v28 = __ROR2__(*(_DWORD *)(v27 + 156), 8);
    LOWORD(v29) = __ROR2__(v29, 8);
    if ( !v28
      || (unsigned __int16)v29 < v28
      || (unsigned __int16)v29 > (unsigned __int16)(v28 + HIWORD(*(_DWORD *)(v27 + 156)) - 1) )
    {
      *(_BYTE *)(v7 + 70) = InetTryToAcquireWeakReferencePort(v27, *(unsigned __int16 *)(v7 + 74), v29);
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 56));
  v30 = PartitionMask;
  v31 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v4));
  v32 = *v31;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v31, &LockHandle);
  v33 = 0;
  if ( *((int *)v32 + 2) >= 0 )
  {
    v34 = v32 + 8;
    do
    {
      while ( *v34 )
        ;
      ++v33;
      v34 += 16;
    }
    while ( v33 <= *((_DWORD *)v32 + 2) );
    v2 = v73;
  }
  if ( v30 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v35 = PartitionMask;
      v31 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v4));
      RtlAcquireScalableWriteLockAtDpcLevel(*v31, &LockHandle);
    }
    while ( v35 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v31[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 40), 0LL);
  v36 = *(_DWORD *)(v2 + 612);
  if ( (v36 & 0x20) != 0 )
  {
    v37 = 1LL;
    v38 = (*(_WORD *)(v2 + 122) >> 1) & 0x1F;
    v39 = v38 == 1 || (unsigned __int16)(v38 - 12) <= 1u;
    LOBYTE(v37) = v39;
    TcpDropSynRcvdFromPartition(v31, ((unsigned __int8)v36 >> 6) & 1, v37);
  }
  v40 = *(_QWORD *)(v2 + 664);
  if ( v40 )
  {
    if ( (*(_DWORD *)(v40 + 32) & 4) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v40 + 320) + 24LL) + 36LL));
    if ( (unsigned int)AleNotifyEndpointDeactivate(v40, v2, 3LL) != 259 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v40, &v78);
      while ( *(_DWORD *)(v40 + 8) )
        ;
      v71 = (volatile signed __int32 *)(v40 + 104);
      while ( 1 )
      {
        v41 = *(unsigned int *)v71;
        if ( (v41 & 1) == 0 )
          break;
        v42 = v71;
        if ( (_DWORD)v41 == _InterlockedCompareExchange(v71, v41 & 0xFFFFFFFE, v41) )
        {
          if ( (v41 & 0xFFFFFFFC) == 0 )
            (*((void (__fastcall **)(_QWORD, __int64, volatile signed __int32 *, __int64))v71 + 2))(
              *((_QWORD *)v71 + 1),
              v41,
              v42,
              1LL);
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v78);
    }
  }
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v31[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v7, v4, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v43 = PartitionMask;
  v44 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
  v45 = *v44;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v44, &LockHandle);
  v46 = 0;
  if ( *((int *)v45 + 2) >= 0 )
  {
    v47 = v45 + 8;
    do
    {
      while ( *v47 )
        ;
      ++v46;
      v47 += 16;
    }
    while ( v46 <= *((_DWORD *)v45 + 2) );
    v2 = v73;
  }
  if ( v43 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      v48 = PartitionMask;
      v44 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
      RtlAcquireScalableWriteLockAtDpcLevel(*v44, &LockHandle);
    }
    while ( v48 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v44[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 64), 0LL);
  RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v44[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v7 + 24), v5, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v49 = v7 + 128;
  RtlInitializeTimerWheelEntry(0LL, v7 + 128, 0LL, 0LL);
  v50 = PartitionMask;
  v51 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 172LL);
  v52 = *(_QWORD *)(v7 + 16);
  v53 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v52 & PartitionMask));
  v54 = *v53;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*v53, &v76);
  v55 = 0;
  if ( *((int *)v54 + 2) >= 0 )
  {
    v56 = v54 + 8;
    do
    {
      while ( *v56 )
        ;
      ++v55;
      v56 += 16;
    }
    while ( v55 <= *((_DWORD *)v54 + 2) );
    v49 = v7 + 128;
  }
  if ( v50 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
      v57 = PartitionMask;
      v53 = (PKSPIN_LOCK *)((char *)PartitionTable + 152 * (unsigned __int16)(v52 & PartitionMask));
      RtlAcquireScalableWriteLockAtDpcLevel(*v53, &v76);
    }
    while ( v57 != PartitionMask );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v60 = MEMORY[0xFFFFF78000000008];
    v61 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v61[3] )
    {
      v61[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v61[3] = v60;
    }
    v59 = v61[2];
  }
  else
  {
    v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v62 = v59 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v53[3] + 199) )
    RtlResumeTimerWheel(v53[3] + 199, (unsigned int)v62);
  v63 = 1000 * (v51 + (int)v62 / 1000);
  if ( !v63 )
    v63 = 1;
  v64 = *(_DWORD *)(v49 + 16);
  *(_DWORD *)(v49 + 20) = v63;
  if ( !v64 || v63 - v64 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v53[3] + 199, v49) )
    {
      v65 = *(_DWORD *)(v7 + 144);
      v66 = *((_DWORD *)v53 + 34);
      if ( v65 )
      {
        if ( !v66 || (int)(v65 - v66) < 0 )
        {
          *((_DWORD *)v53 + 34) = v65;
          v67 = ((char *)v53 - (_BYTE *)PartitionTable) / 152;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v67 % ActiveProcessorCount)], v65);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v76);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
