/*
 * XREFs of TcpCreateTimeWaitTcb @ 0x1C002B7FC
 * Callers:
 *     TcpAcceptFin @ 0x1C002C2D0 (TcpAcceptFin.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpFinAcknowledged @ 0x1C0136B8C (TcpFinAcknowledged.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C002C290 (IN6_IS_ADDR_LOOPBACK.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     AleNotifyEndpointDeactivate @ 0x1C0037578 (AleNotifyEndpointDeactivate.c)
 *     TcpRemoveTcb @ 0x1C00A9970 (TcpRemoveTcb.c)
 *     TcpInvokeCcb @ 0x1C00A9C7C (TcpInvokeCcb.c)
 *     InetGetCompartmentUnderLock @ 0x1C00B4B48 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     EtwEx_tidActivityInfo @ 0x1C0121E40 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qqqp @ 0x1C0122F54 (McTemplateK0qqqp.c)
 *     TcpDropSynRcvdFromPartition @ 0x1C0124800 (TcpDropSynRcvdFromPartition.c)
 */

void __fastcall TcpCreateTimeWaitTcb(__int64 a1, int a2)
{
  __int64 v2; // rdi
  int v3; // r9d
  int v4; // eax
  ULONG_PTR v5; // r12
  ULONG_PTR v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rcx
  IN6_ADDR *v16; // rbx
  __int64 v17; // rax
  IN6_ADDR *p_a; // rcx
  int v19; // r8d
  int v20; // ecx
  int v21; // eax
  int v22; // ecx
  int v23; // eax
  int *v24; // r8
  PVOID v25; // rbx
  unsigned int v26; // r14d
  __int64 CompartmentUnderLock; // r14
  __int64 v28; // rbx
  int v29; // eax
  unsigned __int16 v30; // cx
  unsigned __int16 v31; // dx
  unsigned __int16 v32; // ax
  __int64 v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rdx
  int v36; // eax
  char v37; // bl
  __int16 v38; // r15
  PRTL_DYNAMIC_HASH_TABLE *v39; // r14
  PKSPIN_LOCK v40; // rbx
  int v41; // edx
  _DWORD *v42; // rcx
  __int16 v43; // bx
  __int64 v44; // r8
  __int64 v45; // rdx
  __int16 v46; // ax
  __int64 v47; // rbx
  signed __int32 v48; // edx
  __int16 v49; // r15
  PRTL_DYNAMIC_HASH_TABLE *v50; // r14
  PKSPIN_LOCK v51; // rbx
  int v52; // edx
  _DWORD *v53; // rcx
  __int16 v54; // bx
  __int64 v55; // r15
  __int16 v56; // r14
  int v57; // r13d
  __int16 v58; // r12
  char *v59; // rdi
  PKSPIN_LOCK v60; // rbx
  int v61; // edx
  _DWORD *v62; // rcx
  __int16 v63; // bx
  unsigned int LockArray_high; // ecx
  unsigned __int64 v65; // rbx
  KSPIN_LOCK v66; // rbx
  KSPIN_LOCK *v67; // r14
  unsigned __int64 v68; // rbx
  int v69; // ecx
  int v70; // eax
  int v71; // esi
  int v72; // ecx
  __int64 v73; // rbx
  ULONG ActiveProcessorCount; // eax
  KIRQL v75[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v76; // [rsp+44h] [rbp-BCh] BYREF
  int v77; // [rsp+48h] [rbp-B8h] BYREF
  volatile signed __int32 *v78; // [rsp+50h] [rbp-B0h]
  int v79; // [rsp+58h] [rbp-A8h]
  unsigned int v80; // [rsp+5Ch] [rbp-A4h] BYREF
  __int64 v81; // [rsp+60h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE v82; // [rsp+68h] [rbp-98h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE v84; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v85[3]; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE v87; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v88[6]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v89[2]; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v90[2]; // [rsp+128h] [rbp+28h] BYREF
  _QWORD v91[2]; // [rsp+138h] [rbp+38h] BYREF
  IN6_ADDR a; // [rsp+148h] [rbp+48h] BYREF

  v81 = a1;
  v2 = a1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 108);
    v89[1] = 0LL;
    v4 = *(_DWORD *)(a1 + 128);
    v89[0] = a1;
    McTemplateK0qqqp((unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context, a2, (unsigned int)v89, v3, 10, v4, a1);
  }
  *(_DWORD *)(v2 + 108) = 10;
  *(_DWORD *)(v2 + 812) = 0;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(v2 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v90[1] = 0LL;
    v90[0] = v2;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_TCB_STOP_TIMER,
      (unsigned int)v90,
      v2,
      0,
      0);
  }
  v5 = *(_QWORD *)(v2 + 56);
  v6 = *(_QWORD *)(v2 + 80);
  v8 = FsbAllocate(TimeWaitTcbPool);
  if ( !v8 )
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
    LOBYTE(v9) = 1;
    TcpRemoveTcb(v2, 0LL, v9);
    return;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v91[0] = v8;
    v91[1] = 0LL;
    EtwEx_tidActivityInfo(v7, &ActivityStart, v91);
  }
  memset((void *)v8, 0, 0x98uLL);
  SpinLock = (PKSPIN_LOCK)(v8 + 56);
  KeInitializeSpinLock((PKSPIN_LOCK)(v8 + 56));
  *(_DWORD *)(v8 + 64) = 1;
  *(_BYTE *)(v8 + 68) = (*(_WORD *)(v2 + 610) & 0x200) != 0;
  v10 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(v8 + 48) = v10;
  v11 = *(_QWORD *)(v10 + 16);
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v11
                                    + (unsigned int)(*(_DWORD *)(v11 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v11 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(v11 + 24), 2uLL);
  v12 = *(_QWORD *)(v8 + 48);
  v13 = *(_QWORD *)(v2 + 744);
  *(_QWORD *)(v8 + 120) = v13;
  v85[1] = v13;
  v85[0] = *(_QWORD *)(v12 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v12 + 48) + 248LL))(v85);
  v14 = **(_QWORD **)(v2 + 24);
  *(_QWORD *)(v8 + 80) = v14;
  v15 = *(_QWORD *)(v2 + 16);
  v88[3] = v14;
  v88[0] = *(_QWORD *)(v15 + 40);
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v15 + 48) + 176LL))(v88);
  v16 = (IN6_ADDR *)(v8 + 88);
  memmove(
    (void *)(v8 + 88),
    *(const void **)(*(_QWORD *)(v2 + 24) + 16LL),
    *(unsigned __int16 *)(*(_QWORD *)(v2 + 16) + 72LL));
  v17 = *(_QWORD *)(v8 + 48);
  *(_DWORD *)(v8 + 108) = *(_DWORD *)(*(_QWORD *)(v2 + 24) + 8LL);
  if ( *(_WORD *)(v17 + 24) != 23 )
  {
    v20 = *(_DWORD *)v16->u.Byte;
    v76 = v20;
    if ( v20 != -1 )
    {
      if ( (v20 & 0xF0) == 0xE0 )
      {
        v21 = v79;
        if ( ((unsigned __int64)&v76 & 3) != 0 )
          v21 = v20;
        v79 = v21;
        if ( ((unsigned __int64)&v76 & 3) == 0 )
          v21 = v20;
        if ( (v21 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v21 == 0xFFEF )
            v22 = 4;
          else
            v22 = (_BYTE)v21 == 0xEF ? 5 : 14;
          goto LABEL_46;
        }
      }
      else
      {
        v23 = v77;
        v24 = &v76;
        if ( ((unsigned __int64)&v76 & 3) != 0 )
          v23 = v20;
        v77 = v23;
        if ( ((unsigned __int64)&v76 & 3) != 0 )
          v24 = &v77;
        if ( (unsigned __int16)*v24 != 0xFEA9 )
        {
          v22 = 14;
          if ( (unsigned __int8)*v24 != 127 )
            goto LABEL_46;
        }
      }
    }
    v22 = 2;
LABEL_46:
    if ( v16->u.Byte[0] == 127 || v22 == 14 )
      *(_DWORD *)(v8 + 108) = 0;
    if ( *(_DWORD *)(v8 + 108) >> 28 == v22 )
      *(_DWORD *)(v8 + 108) &= 0xFFFFFFFu;
    goto LABEL_51;
  }
  if ( v16->u.Byte[0] != 0xFF )
  {
    p_a = (IN6_ADDR *)(v8 + 88);
    if ( ((unsigned __int8)v16 & 1) != 0 )
    {
      p_a = &a;
      a = *v16;
    }
    if ( p_a->u.Byte[0] != 0xFE || (p_a->u.Byte[1] & 0xC0) != 0x80 )
      IN6_IS_ADDR_LOOPBACK(p_a);
  }
  if ( IN6_IS_ADDR_LOOPBACK((const IN6_ADDR *)(v8 + 88)) || v19 == 14 )
    *(_DWORD *)(v8 + 108) = 0;
  if ( *(_DWORD *)(v8 + 108) >> 28 == v19 )
    *(_DWORD *)(v8 + 108) &= 0xFFFFFFFu;
LABEL_51:
  *(_WORD *)(v8 + 74) = *(_WORD *)(v2 + 112);
  *(_WORD *)(v8 + 76) = *(_WORD *)(v2 + 114);
  *(_DWORD *)(v8 + 104) = *(_DWORD *)(v2 + 272);
  *(_QWORD *)(v8 + 16) = v5;
  *(_BYTE *)(v8 + 69) = 1;
  *(_DWORD *)(v8 + 112) = *(_DWORD *)(v2 + 344);
  *(_DWORD *)(v8 + 116) = *(_DWORD *)(v2 + 128);
  v25 = TcpCompartmentSet;
  v26 = **(_DWORD **)(v8 + 120);
  if ( v26 == 1 )
  {
    CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
  }
  else
  {
    RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v80, v75);
    CompartmentUnderLock = InetGetCompartmentUnderLock(v25, v26, 0LL);
    RtlReleaseScalableReadLock((__int64)v25, v80, v75[0]);
  }
  v28 = **(_QWORD **)(CompartmentUnderLock + 32);
  if ( (*(_DWORD *)(v2 + 116) & 1) != 0 )
  {
    v29 = *(_DWORD *)(v28 + 156);
    v30 = __ROR2__(v29, 8);
    v31 = __ROR2__(*(_WORD *)(v2 + 112), 8);
    if ( !v30 || v31 < v30 || v31 > (unsigned __int16)(v30 + HIWORD(v29) - 1) )
    {
      v32 = __ROR2__(*(_WORD *)(v8 + 74), 8);
      v33 = (unsigned __int8)v32;
      v34 = *(_QWORD *)(v28 + 8LL * HIBYTE(v32) + 232);
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v34, &LockHandle);
      while ( *(_DWORD *)(v34 + 8) )
        ;
      if ( *(_WORD *)(v34 + 16) )
      {
        *(_DWORD *)(*(_QWORD *)(v34 + 24) + 24 * v33) += 32;
        _InterlockedAdd((volatile signed __int32 *)(v34 + 20), 1u);
        v37 = 1;
      }
      else
      {
        v35 = *(_QWORD *)(v34 + 24);
        if ( v35 && (v36 = *(_DWORD *)(v35 + 24 * v33), (v36 & 0xFFFFFFE0) != 0) )
        {
          *(_DWORD *)(v35 + 24 * v33) = v36 + 32;
          _InterlockedAdd((volatile signed __int32 *)(v34 + 20), 1u);
          v37 = 1;
        }
        else
        {
          v37 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      *(_BYTE *)(v8 + 70) = v37;
    }
  }
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 56));
  v38 = PartitionMask;
  v39 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
  v40 = (PKSPIN_LOCK)*v39;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v39)->Flags, &v82);
  v41 = 0;
  if ( *((int *)v40 + 2) >= 0 )
  {
    v42 = v40 + 8;
    do
    {
      while ( *v42 )
        ;
      ++v41;
      v42 += 16;
    }
    while ( v41 <= *((_DWORD *)v40 + 2) );
    v2 = v81;
  }
  if ( v38 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
      v43 = PartitionMask;
      v39 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v5));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v39, &v82);
    }
    while ( v43 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable(v39[1], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 40), 0LL);
  if ( (*(_DWORD *)(v2 + 612) & 0x20) != 0 )
  {
    v45 = 1LL;
    v46 = (*(_WORD *)(v2 + 122) >> 1) & 0x1F;
    if ( v46 == 1 || (unsigned __int16)(v46 - 12) <= 1u )
      LOBYTE(v44) = 1;
    else
      v44 = 0LL;
    LOBYTE(v45) = (*(_DWORD *)(v2 + 612) & 0x40) != 0;
    TcpDropSynRcvdFromPartition(v39, v45, v44);
  }
  v47 = *(_QWORD *)(v2 + 664);
  if ( v47 )
  {
    if ( (*(_DWORD *)(v47 + 32) & 4) != 0 )
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v47 + 320) + 24LL) + 36LL));
    if ( (unsigned int)AleNotifyEndpointDeactivate(v47, v2, 3LL) != 259 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v47, &v87);
      while ( *(_DWORD *)(v47 + 8) )
        ;
      v78 = (volatile signed __int32 *)(v47 + 104);
      while ( 1 )
      {
        v48 = *v78;
        if ( (*v78 & 1) == 0 )
          break;
        if ( v48 == _InterlockedCompareExchange(v78, v48 & 0xFFFFFFFE, v48) )
        {
          if ( (v48 & 0xFFFFFFFE) < 4 )
            (*((void (__fastcall **)(_QWORD))v78 + 2))(*((_QWORD *)v78 + 1));
          break;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v87);
    }
  }
  RtlInsertEntryHashTable(v39[1] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, v5, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  v49 = PartitionMask;
  v50 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
  v51 = (PKSPIN_LOCK)*v50;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)&(*v50)->Flags, &v82);
  v52 = 0;
  if ( *((int *)v51 + 2) >= 0 )
  {
    v53 = v51 + 8;
    do
    {
      while ( *v53 )
        ;
      ++v52;
      v53 += 16;
    }
    while ( v52 <= *((_DWORD *)v51 + 2) );
    v2 = v81;
  }
  if ( v49 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
      v54 = PartitionMask;
      v50 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v6));
      RtlAcquireScalableWriteLockAtDpcLevel((__int64)*v50, &v82);
    }
    while ( v54 != PartitionMask );
  }
  *(_DWORD *)(v2 + 116) &= ~4u;
  RtlRemoveEntryHashTable(v50[2], (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v2 + 64), 0LL);
  RtlInsertEntryHashTable(v50[2] + 1, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v8 + 24), v6, 0LL);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v82);
  v55 = v8 + 128;
  RtlInitializeTimerWheelEntry(0LL, v8 + 128, 0LL, 0LL);
  v56 = PartitionMask;
  v57 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 172LL);
  v58 = *(_QWORD *)(v8 + 16);
  v59 = (char *)PartitionTable + 152 * (unsigned __int16)(v58 & PartitionMask);
  v60 = *(PKSPIN_LOCK *)v59;
  KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v59, &v84);
  v61 = 0;
  if ( *((int *)v60 + 2) >= 0 )
  {
    v62 = v60 + 8;
    do
    {
      while ( *v62 )
        ;
      ++v61;
      v62 += 16;
    }
    while ( v61 <= *((_DWORD *)v60 + 2) );
    v55 = v8 + 128;
  }
  if ( v56 != PartitionMask )
  {
    do
    {
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
      v63 = PartitionMask;
      v59 = (char *)PartitionTable + 152 * (unsigned __int16)(v58 & PartitionMask);
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v59, &v84);
    }
    while ( v63 != PartitionMask );
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v66 = MEMORY[0xFFFFF78000000008];
    v67 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v67[3] )
    {
      v67[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v67[3] = v66;
    }
    v65 = v67[2];
  }
  else
  {
    v65 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v68 = v65 / 0x3E8;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v59 + 3) + 1592LL) )
    RtlResumeTimerWheel(*((_QWORD *)v59 + 3) + 1592LL, (unsigned int)v68);
  v69 = *(_DWORD *)(v55 + 16);
  v70 = 1000 * (v57 + (int)v68 / 1000);
  if ( !v70 )
    v70 = 1;
  *(_DWORD *)(v55 + 20) = v70;
  if ( !v69 || v70 - v69 < 0 )
  {
    if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v59 + 3) + 1592LL, v55) )
    {
      v71 = *(_DWORD *)(v8 + 144);
      v72 = *((_DWORD *)v59 + 34);
      if ( v71 )
      {
        if ( !v72 || v71 - v72 < 0 )
        {
          *((_DWORD *)v59 + 34) = v71;
          v73 = (v59 - (_BYTE *)PartitionTable) / 152;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          TcpTimerUpdateNextExpirationTick(&TimerTable[51 * ((unsigned int)v73 % ActiveProcessorCount)]);
        }
      }
    }
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&v84);
  KeReleaseSpinLockFromDpcLevel(SpinLock);
}
