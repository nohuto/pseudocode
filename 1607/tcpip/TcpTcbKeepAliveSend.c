/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C001A514
 * Callers:
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpTcbHeaderSend @ 0x1C003B690 (TcpTcbHeaderSend.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpTcbEcnFlags @ 0x1C001AADC (TcpTcbEcnFlags.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00250FC (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     EQoSReferenceQoSFlow @ 0x1C00BA454 (EQoSReferenceQoSFlow.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011C4F4 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, char *a2)
{
  char *v2; // r15
  PKSPIN_LOCK v3; // rsi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // r14d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // r10d
  KSPIN_LOCK v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // ecx
  PKSPIN_LOCK v13; // r13
  int v14; // eax
  __int16 v15; // r12
  char *v16; // r14
  PKSPIN_LOCK v17; // rdi
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rdi
  __int64 v26; // r14
  KSPIN_LOCK v27; // rbx
  KSPIN_LOCK v28; // rbx
  _QWORD *v29; // rcx
  __int64 v30; // rcx
  unsigned int v31; // edi
  char *v32; // rax
  char *v33; // r12
  unsigned int v34; // ebx
  int v35; // eax
  __int16 v36; // dx
  unsigned __int64 v37; // rdx
  KSPIN_LOCK v38; // rbx
  _QWORD *v39; // rdi
  KSPIN_LOCK v40; // r14
  int v41; // eax
  _QWORD *v42; // rax
  __int16 v43; // r12
  __int16 v44; // di
  __int64 v45; // r9
  __int16 v46; // dx
  unsigned __int16 v47; // dx
  int v48; // eax
  int v49; // r9d
  unsigned int v50; // ecx
  unsigned int v51; // r8d
  int v52; // edx
  unsigned int v53; // r8d
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v55; // [rsp+60h] [rbp-A0h]
  unsigned int v56; // [rsp+64h] [rbp-9Ch]
  char v57; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v58; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v60; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v61[26]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v62[2]; // [rsp+180h] [rbp+80h] BYREF
  _QWORD v63[2]; // [rsp+190h] [rbp+90h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v2 = &v57;
  v3 = SpinLock;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 577) & 8) == 0 && (*((_DWORD *)SpinLock + 147) & 0x400) == 0
    || *((_DWORD *)SpinLock + 191) )
  {
    if ( v2 != &v57 )
      return;
    goto LABEL_75;
  }
  v4 = (_DWORD *)SpinLock[3];
  if ( v4[7] != *((_DWORD *)SpinLock + 43) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb(SpinLock, 0LL);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v62[1] = 0LL;
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v62[0] = v3;
    Template_pqq(4096, (unsigned int)&TCP_CONNECTION_KEEPALIVE, (unsigned int)v62, (_DWORD)v3, BugCheckOnFailure, 0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v56 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = *((_DWORD *)v3 + 138);
  v55 = v9;
  v10 = v3[7];
  v11 = v8 / 0x3E8;
  v58 = v10;
  v12 = v9 + v11;
  if ( v9 + (_DWORD)v11 != *((_DWORD *)v3 + 191) )
  {
    v13 = v3 + 91;
    if ( !v12 )
      v12 = 1;
    *((_DWORD *)v3 + 191) = v12;
    v14 = *((_DWORD *)v3 + 186);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = PartitionMask;
      v16 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v10);
      v17 = *(PKSPIN_LOCK *)v16;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v16, &LockHandle);
      v18 = 0;
      if ( *((int *)v17 + 2) >= 0 )
      {
        v19 = v17 + 8;
        do
        {
          while ( *v19 )
            ;
          ++v18;
          v19 += 16;
        }
        while ( v18 <= *((_DWORD *)v17 + 2) );
        v13 = v3 + 91;
      }
      if ( v15 != PartitionMask )
      {
        v43 = v58;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v44 = PartitionMask;
          v16 = (char *)PartitionTable + 128 * (unsigned __int64)(unsigned __int16)(PartitionMask & v43);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v16, &LockHandle);
        }
        while ( v44 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 3), (unsigned int)v11);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 3), v13) )
        TcpPartitionUpdateNextExpirationTick(v16, *((unsigned int *)v3 + 186));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v55;
      LockArray_high = v56;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v45 = 51LL * LockArray_high;
    v46 = TimerTable[v45 + 4];
    v47 = v46 ? v46 - 1 : 2;
    if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 293) & 0x1000) != 0) )
    {
      v63[1] = 0LL;
      v63[0] = v3;
      Template_pqqqxxii(
        51 * LockArray_high,
        51 * LockArray_high + v47,
        (unsigned int)v63,
        (_DWORD)v3,
        4,
        v9,
        LockArray_high,
        TimerTable[v45 + 3],
        TimerTable[v45 + 2],
        TimerTable[51 * LockArray_high + 5 + v47],
        TimerTable[51 * LockArray_high + 8 + v47]);
    }
  }
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL);
  *(_QWORD *)v2 = v20;
  if ( !v20 )
  {
    if ( v2 != &v57 )
      return;
    SpinLock = v3;
LABEL_75:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v21, v23, v24) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v2 + 16LL) + 10LL)
              + *(_QWORD *)(*(_QWORD *)v2 + 16LL)
              + 16LL) = 0LL;
  v25 = 0LL;
  v26 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  *(_QWORD *)(*(_QWORD *)v2 + 208LL) = *((unsigned int *)v3 + 14);
  v27 = v3[80];
  if ( v27 )
  {
    v28 = v27 + 592;
    if ( *(_QWORD *)(v28 + 24) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
      if ( !KeTestSpinLock((PKSPIN_LOCK)v28) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v28, &v60);
        _InterlockedAdd((volatile signed __int32 *)(v28 + 8), 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v60);
      }
      v29 = *(_QWORD **)(v28 + 24);
      if ( v29 && (*(_DWORD *)(v28 + 16) & 0x20) == 0 )
      {
        v25 = v29[1] ? v29[2] : *v29;
        if ( (int)EQoSReferenceQoSFlow(v25) < 0 )
          v25 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
    }
  }
  *(_QWORD *)(*(_QWORD *)v2 + 168LL) = v25;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v2, v3, 24LL);
  v30 = *(_QWORD *)(v26 + 8);
  v31 = *((_DWORD *)v3 + 31) - 1;
  if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
    v32 = *(char **)(v30 + 24);
  else
    v32 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u);
  v33 = &v32[*(unsigned int *)(v26 + 16)];
  if ( (*((_DWORD *)v3 + 29) & 0x800) != 0 )
  {
    v48 = TcpTotalAvailableTcbInput((__int64)v3);
    v50 = *((_DWORD *)v3 + 41);
    v52 = v51 - v48;
    v53 = v51 >> 1;
    if ( v53 < v50 )
      v50 = v53;
    if ( v52 - *((_DWORD *)v3 + 83) >= (int)v50 )
      *((_DWORD *)v3 + 83) = v52;
    *((_DWORD *)v3 + 29) = v49 & 0xFFFFF7FF;
  }
  v34 = *((_DWORD *)v3 + 83) >> *((_BYTE *)v3 + 585);
  if ( v34 > 0xFFFF )
    LOWORD(v34) = -1;
  *(_WORD *)v33 = *((_WORD *)v3 + 56);
  *((_WORD *)v33 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v33 + 1) = _byteswap_ulong(v31);
  *((_DWORD *)v33 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 79));
  v33[13] = TcpTcbEcnFlags(v3, v31, 1LL) | 0x10;
  *((_DWORD *)v33 + 4) = 0;
  v33[20] = 0;
  *((_WORD *)v33 + 7) = __ROR2__(v34, 8);
  v33[12] = 80;
  v35 = *((_DWORD *)v3 + 147);
  if ( (v35 & 0x8000) != 0
    && (v36 = *((_WORD *)v3 + 60), (v35 & 0x100000) == 0 && (v36 & 0x20) == 0)
    && ((v36 & 1) != 0 || (int)(v31 - *((_DWORD *)v3 + 33) + 1) > 0) )
  {
    *(_DWORD *)(v26 + 92) = *(_DWORD *)(v26 + 92) & 0xFFFFFFDC | 2;
  }
  else
  {
    *(_DWORD *)(v26 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(v26 + 92) ^= (*(_DWORD *)(v26 + 92) ^ (32 * ((*((_DWORD *)v3 + 147) >> 15) & 1))) & 0x20;
  }
  v37 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v37 + *(_QWORD *)(v3[2] + 128) + 40);
  if ( v2 == &v57 )
  {
    v38 = v3[82];
    if ( v38 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 152LL))(v3[82]);
    _InterlockedAdd((volatile signed __int32 *)v3 + 26, 1u);
    KeReleaseSpinLockFromDpcLevel(v3);
    v39 = *(_QWORD **)v2;
    v40 = v3[2];
    memset(&v61[1], 0, 0xC8uLL);
    v61[3] = v3[81];
    LOWORD(v61[7]) = 6;
    v61[1] = v3[80];
    v61[4] = v3[3];
    v41 = *((unsigned __int16 *)v3 + 85);
    v61[2] = v3 + 14;
    HIDWORD(v61[6]) = v41;
    v61[9] = 0LL;
    HIDWORD(v61[8]) = 0;
    HIDWORD(v61[7]) = 21;
    v61[5] = v38;
    do
    {
      v42 = v39;
      v61[0] = v39;
      if ( v39[20] )
      {
        LOWORD(v61[6]) = -1;
      }
      else
      {
        LOWORD(v61[6]) = 16;
        LOWORD(v61[8]) = 0;
      }
      v39 = (_QWORD *)*v39;
      *v42 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v40 + 48) + 16LL))(*(_QWORD *)(v40 + 40), v61);
    }
    while ( v39 );
    if ( v38 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 160LL))(v38);
    if ( !*((_DWORD *)v3 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v3 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3 + 61);
      }
      else
      {
        v3[61] = 0LL;
        TcpCleanupTcbWorkQueueRoutine();
      }
    }
  }
}
