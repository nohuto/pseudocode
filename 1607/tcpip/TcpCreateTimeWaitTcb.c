/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C0019DC4
 * Callers:
 *     TcpAcceptFin @ 0x1C000ACF4 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0131FBC (TcpFinAcknowledged.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     AleNotifyEndpointDeactivate @ 0x1C000CA7C (AleNotifyEndpointDeactivate.c)
 *     InetTryToAcquireWeakReferencePort @ 0x1C001A45C (InetTryToAcquireWeakReferencePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C002076C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00207EC (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Ipv4AddressScope @ 0x1C004BB50 (Ipv4AddressScope.c)
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0057530 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     InetGetCompartmentUnderLock @ 0x1C008DE74 (InetGetCompartmentUnderLock.c)
 *     TcpRemoveTcb @ 0x1C00C09B4 (TcpRemoveTcb.c)
 *     TcpInvokeCcb @ 0x1C00C0C14 (TcpInvokeCcb.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EtwEx_tidActivityInfo @ 0x1C011CFC4 (EtwEx_tidActivityInfo.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C011ED1C (TcpDropSynRcvdFromPartition.c)
 *     Template_qqqp @ 0x1C0123264 (Template_qqqp.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  ULONG_PTR v3; // r12
  ULONG_PTR v4; // r13
  __int64 v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  _DWORD *v13; // rbx
  const UCHAR *v14; // rcx
  __int64 v15; // rax
  SCOPE_LEVEL v16; // eax
  PKSPIN_LOCK v17; // rbx
  unsigned int v18; // r14d
  KSPIN_LOCK v19; // r14
  __int64 v20; // rcx
  unsigned __int16 v21; // dx
  __int64 v22; // r8
  __int16 v23; // r15
  PKSPIN_LOCK *v24; // r14
  PKSPIN_LOCK v25; // rbx
  int v26; // edx
  _DWORD *v27; // rcx
  __int64 v28; // r8
  int v29; // edx
  __int64 v30; // rbx
  __int64 v31; // rdx
  __int16 v32; // r15
  PKSPIN_LOCK *v33; // r14
  PKSPIN_LOCK v34; // rbx
  int v35; // edx
  _DWORD *v36; // rcx
  __int64 v37; // r15
  __int16 v38; // r14
  int v39; // r13d
  __int16 v40; // r12
  PKSPIN_LOCK *v41; // rdi
  PKSPIN_LOCK v42; // rbx
  int v43; // edx
  _DWORD *v44; // rcx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v46; // rbx
  KSPIN_LOCK *v47; // r14
  unsigned __int64 v48; // rbx
  unsigned __int64 v49; // rbx
  int v50; // eax
  int v51; // ecx
  int v52; // ebx
  int v53; // eax
  __int64 v54; // rdi
  ULONG ActiveProcessorCount; // eax
  int v56; // r9d
  __int64 v57; // r8
  __int64 CompartmentUnderLock; // rax
  __int64 v59; // r8
  __int16 v60; // bx
  __int16 v61; // bx
  __int16 v62; // bx
  int v63; // [rsp+28h] [rbp-E0h]
  __int64 v64; // [rsp+30h] [rbp-D8h]
  int v65; // [rsp+30h] [rbp-D8h]
  char v66; // [rsp+48h] [rbp-C0h]
  volatile signed __int32 *v67; // [rsp+50h] [rbp-B8h]
  unsigned int v68; // [rsp+58h] [rbp-B0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-A0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v71; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v72[3]; // [rsp+98h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v74[6]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v75[2]; // [rsp+F8h] [rbp-10h] BYREF
  _QWORD v76[2]; // [rsp+108h] [rbp+0h] BYREF
  _QWORD v77[2]; // [rsp+118h] [rbp+10h] BYREF

  v2 = a1;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v56 = *(_DWORD *)(a1 + 108);
    v75[1] = 0LL;
    v65 = *(_DWORD *)(a1 + 128);
    v75[0] = a1;
    Template_qqqp(a1, a2, (unsigned int)v75, v56, 10, v65, a1);
  }
  *(_DWORD *)(v2 + 108) = 10;
  *(_DWORD *)(v2 + 748) = 0;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    LODWORD(v64) = 0;
    v76[1] = 0LL;
    v76[0] = v2;
    Template_pqq(a1, (unsigned int)&TCP_TCB_STOP_TIMER, (unsigned int)v76, v2, 0, v64);
  }
  v3 = *(_QWORD *)(v2 + 56);
  v4 = *(_QWORD *)(v2 + 80);
  v6 = FsbAllocate(TimeWaitTcbPool, a2);
  if ( v6 )
  {
    if ( Microsoft_Windows_Networking_CorrelationEnabled )
    {
      v77[0] = v6;
      v77[1] = 0LL;
      v63 = 4;
      EtwEx_tidActivityInfo(v5, &ActivityStart, v77);
    }
    memset((void *)v6, 0, 0x98uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)(v6 + 56));
    *(_DWORD *)(v6 + 64) = 1;
    *(_BYTE *)(v6 + 68) = (*(_WORD *)(v2 + 586) & 0x1000) != 0;
    v7 = *(_QWORD *)(v2 + 16);
    *(_QWORD *)(v6 + 48) = v7;
    v8 = *(_QWORD *)(v7 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v8
                                      + (unsigned int)(*(_DWORD *)(v8 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v8 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v8 + 24), 2uLL);
    v9 = *(_QWORD *)(v6 + 48);
    v10 = *(_QWORD *)(v2 + 720);
    *(_QWORD *)(v6 + 120) = v10;
    v72[1] = v10;
    v72[0] = *(_QWORD *)(v9 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v9 + 48) + 248LL))(v72);
    v11 = **(_QWORD **)(v2 + 24);
    *(_QWORD *)(v6 + 80) = v11;
    v12 = *(_QWORD *)(v2 + 16);
    v74[3] = v11;
    v74[0] = *(_QWORD *)(v12 + 40);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 176LL))(v74);
    memmove(
      (void *)(v6 + 88),
      *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
      *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 72LL));
    v13 = (_DWORD *)(v6 + 104);
    v14 = (const UCHAR *)(v6 + 88);
    v15 = *(_QWORD *)(v6 + 48);
    *(_DWORD *)(v6 + 104) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL);
    if ( *(_WORD *)(v15 + 24) == 23 )
    {
      IN6_UNCANONICALIZE_SCOPE_ID(v14, v6 + 104);
    }
    else
    {
      v16 = Ipv4AddressScope(v14);
      if ( v16 == ScopeLevelGlobal || *(_BYTE *)(v6 + 88) == 127 )
        *v13 = 0;
      if ( *v13 >> 28 == v16 )
        *v13 &= 0xFFFFFFFu;
    }
    *(_WORD *)(v6 + 74) = *(_WORD *)(v2 + 112);
    *(_WORD *)(v6 + 76) = *(_WORD *)(v2 + 114);
    *(_QWORD *)(v6 + 16) = v3;
    *(_BYTE *)(v6 + 69) = 1;
    *(_DWORD *)(v6 + 108) = *(_DWORD *)(v2 + 316);
    *(_DWORD *)(v6 + 112) = *(_DWORD *)(v2 + 128);
    v17 = TcpCompartmentSet;
    v18 = **(_DWORD **)(v6 + 120);
    if ( v18 == 1 )
    {
      v19 = TcpCompartmentSet[41];
    }
    else
    {
      RtlAcquireScalableReadLock(TcpCompartmentSet);
      CompartmentUnderLock = InetGetCompartmentUnderLock(v17, v18, 0LL);
      LOBYTE(v59) = v66;
      v19 = CompartmentUnderLock;
      RtlReleaseScalableReadLock(v17, v68, v59);
    }
    v20 = **(_QWORD **)(v19 + 32);
    if ( (*(_DWORD *)(v2 + 116) & 1) != 0 )
    {
      v22 = *(unsigned __int16 *)(v2 + 112);
      v21 = __ROR2__(*(_DWORD *)(v20 + 156), 8);
      LOWORD(v22) = __ROR2__(v22, 8);
      if ( !v21
        || (unsigned __int16)v22 < v21
        || (unsigned __int16)v22 > (unsigned __int16)(v21 + HIWORD(*(_DWORD *)(v20 + 156)) - 1) )
      {
        *(_BYTE *)(v6 + 70) = InetTryToAcquireWeakReferencePort(v20, *(unsigned __int16 *)(v6 + 74), v22);
      }
    }
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v6 + 56));
    v23 = PartitionMask;
    v24 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v3));
    v25 = *v24;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v24, &LockHandle);
    v26 = 0;
    if ( *((int *)v25 + 2) >= 0 )
    {
      v27 = v25 + 8;
      do
      {
        while ( *v27 )
          ;
        ++v26;
        v27 += 16;
      }
      while ( v26 <= *((_DWORD *)v25 + 2) );
      v2 = a1;
    }
    if ( v23 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v60 = PartitionMask;
        v24 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v3));
        RtlAcquireScalableWriteLockAtDpcLevel(*v24, &LockHandle);
      }
      while ( v60 != PartitionMask );
    }
    *(_DWORD *)(v2 + 116) &= ~4u;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v24[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 40), 0LL);
    v29 = *(_DWORD *)(v2 + 588);
    if ( (v29 & 0x20) != 0 )
    {
      LOBYTE(v28) = (*(_BYTE *)(v2 + 122) & 0x1E) == 2;
      TcpDropSynRcvdFromPartition(v24, ((unsigned __int8)v29 >> 6) & 1, v28);
    }
    v30 = *(_QWORD *)(v2 + 640);
    if ( v30 )
    {
      if ( (*(_DWORD *)(v30 + 32) & 4) != 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v30 + 320) + 24LL) + 36LL));
      if ( (unsigned int)AleNotifyEndpointDeactivate(v30, v2, 3) != 259 )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v30, &v73);
        while ( *(_DWORD *)(v30 + 8) )
          ;
        v67 = (volatile signed __int32 *)(v30 + 104);
        while ( 1 )
        {
          v31 = *(unsigned int *)v67;
          if ( (v31 & 1) == 0 )
            break;
          if ( (_DWORD)v31 == _InterlockedCompareExchange(v67, v31 & 0xFFFFFFFE, v31) )
          {
            if ( (v31 & 0xFFFFFFFC) == 0 && (v31 & 2) != 1 )
              (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, int))(v30 + 120))(
                *(_QWORD *)(v30 + 112),
                v31,
                v30 + 104,
                1LL,
                v63);
            break;
          }
        }
        KeReleaseInStackQueuedSpinLock(&v73);
      }
    }
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v24[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v6, v3, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v32 = PartitionMask;
    v33 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v4));
    v34 = *v33;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v33, &LockHandle);
    v35 = 0;
    if ( *((int *)v34 + 2) >= 0 )
    {
      v36 = v34 + 8;
      do
      {
        while ( *v36 )
          ;
        ++v35;
        v36 += 16;
      }
      while ( v35 <= *((_DWORD *)v34 + 2) );
      v2 = a1;
    }
    if ( v32 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v61 = PartitionMask;
        v33 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v4));
        RtlAcquireScalableWriteLockAtDpcLevel(*v33, &LockHandle);
      }
      while ( v61 != PartitionMask );
    }
    *(_DWORD *)(v2 + 116) &= ~4u;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v33[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 64), 0LL);
    RtlInsertEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)v33[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v6 + 24), v4, 0LL);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v37 = v6 + 128;
    RtlInitializeTimerWheelEntry(0LL, v6 + 128, 0LL, 0LL);
    v38 = PartitionMask;
    v39 = *(_DWORD *)(*(_QWORD *)(v6 + 48) + 172LL);
    v40 = *(_QWORD *)(v6 + 16);
    v41 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v40 & PartitionMask));
    v42 = *v41;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(*v41, &v71);
    v43 = 0;
    if ( *((int *)v42 + 2) >= 0 )
    {
      v44 = v42 + 8;
      do
      {
        while ( *v44 )
          ;
        ++v43;
        v44 += 16;
      }
      while ( v43 <= *((_DWORD *)v42 + 2) );
      v37 = v6 + 128;
    }
    if ( v38 != PartitionMask )
    {
      do
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
        v62 = PartitionMask;
        v41 = (PKSPIN_LOCK *)((char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(v40 & PartitionMask));
        RtlAcquireScalableWriteLockAtDpcLevel(*v41, &v71);
      }
      while ( v62 != PartitionMask );
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v46 = MEMORY[0xFFFFF78000000008];
      v47 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v47[3] )
      {
        v47[2] = TcpConvertPerformanceCounterToMicroseconds(
                   &TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v47[3] = v46;
      }
      v48 = v47[2];
    }
    else
    {
      v48 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v49 = v48 / 0x3E8;
    if ( (unsigned __int8)RtlIsTimerWheelSuspended(v41[3] + 199) )
      RtlResumeTimerWheel(v41[3] + 199, (unsigned int)v49);
    v50 = 1000 * (v39 + (int)v49 / 1000);
    if ( !v50 )
      v50 = 1;
    v51 = *(_DWORD *)(v37 + 16);
    *(_DWORD *)(v37 + 20) = v50;
    if ( !v51 || v50 - v51 < 0 )
    {
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(v41[3] + 199, v37) )
      {
        v52 = *(_DWORD *)(v6 + 144);
        v53 = *((_DWORD *)v41 + 28);
        if ( v52 )
        {
          if ( !v53 || v52 - v53 < 0 )
          {
            *((_DWORD *)v41 + 28) = v52;
            v54 = ((char *)v41 - (_BYTE *)PartitionTable) >> 7;
            ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
            TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[51 * ((unsigned int)v54 % ActiveProcessorCount)], v52);
          }
        }
      }
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v71);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v6 + 56));
  }
  else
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
    LOBYTE(v57) = 1;
    TcpRemoveTcb(v2, 0LL, v57);
  }
}
