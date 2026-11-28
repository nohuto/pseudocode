/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0075824
 * Callers:
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0049224 (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C004926C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbEcnFlags @ 0x1C0075DB0 (TcpTcbEcnFlags.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C011AC28 (TcpipTransferActivityIDToNBL.c)
 *     EQoSReferenceQoSFlow @ 0x1C015813C (EQoSReferenceQoSFlow.c)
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
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r13
  __int64 v26; // rbx
  __int64 v27; // r14
  KSPIN_LOCK v28; // rdi
  KSPIN_LOCK v29; // rdi
  __int64 v30; // rcx
  unsigned int v31; // r10d
  unsigned int v32; // edi
  char *v33; // rax
  char *v34; // r12
  unsigned int v35; // ebx
  int v36; // eax
  __int16 v37; // dx
  unsigned __int64 v38; // rdx
  KSPIN_LOCK v39; // rbx
  _QWORD *v40; // rdi
  KSPIN_LOCK v41; // r14
  int v42; // eax
  _QWORD *v43; // rax
  __int16 v44; // r12
  __int16 v45; // di
  __int64 v46; // r9
  __int16 v47; // dx
  unsigned __int16 v48; // dx
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ecx
  unsigned int v52; // r8d
  int v53; // edx
  unsigned int v54; // r8d
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v56; // [rsp+60h] [rbp-A0h]
  unsigned int v57; // [rsp+64h] [rbp-9Ch]
  char v58; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v59; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v61[28]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v62[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v63[2]; // [rsp+180h] [rbp+80h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v2 = &v58;
  v3 = SpinLock;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 602) & 8) == 0 && (*((_DWORD *)SpinLock + 153) & 0x400) == 0
    || *((_DWORD *)SpinLock + 207) )
  {
    if ( v2 != &v58 )
      return;
    goto LABEL_67;
  }
  v4 = (_DWORD *)SpinLock[3];
  if ( v4[7] != *((_DWORD *)SpinLock + 43) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v62[1] = 0LL;
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v62[0] = v3;
    Template_pqq(512, (unsigned int)&TCP_CONNECTION_KEEPALIVE, (unsigned int)v62, (_DWORD)v3, BugCheckOnFailure, 0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v57 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v6 = MEMORY[0xFFFFF78000000008];
    v7 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v7[3] )
    {
      v7[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v7[3] = v6;
    }
    v8 = v7[2];
  }
  else
  {
    v8 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v9 = *((_DWORD *)v3 + 144);
  v56 = v9;
  v10 = v3[7];
  v11 = v8 / 0x3E8;
  v59 = v10;
  v12 = v9 + v11;
  if ( v9 + (_DWORD)v11 != *((_DWORD *)v3 + 207) )
  {
    v13 = v3 + 99;
    if ( !v12 )
      v12 = 1;
    *((_DWORD *)v3 + 207) = v12;
    v14 = *((_DWORD *)v3 + 202);
    if ( !v14 || v12 - v14 < 0 )
    {
      v15 = PartitionMask;
      v16 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v10);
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
        v13 = v3 + 99;
      }
      if ( v15 != PartitionMask )
      {
        v44 = v59;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v45 = PartitionMask;
          v16 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v44);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v16, &LockHandle);
        }
        while ( v45 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 3), (unsigned int)v11);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 3), v13) )
        TcpPartitionUpdateNextExpirationTick(v16, *((unsigned int *)v3 + 202));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v56;
      LockArray_high = v57;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v46 = 51LL * LockArray_high;
    v47 = TimerTable[v46 + 4];
    v48 = v47 ? v47 - 1 : 2;
    if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 305) & 0x200) != 0) )
    {
      v63[1] = 0LL;
      v63[0] = v3;
      Template_pqqqxxii(
        51 * LockArray_high,
        51 * LockArray_high + v48,
        (unsigned int)v63,
        (_DWORD)v3,
        4,
        v9,
        LockArray_high,
        TimerTable[v46 + 3],
        TimerTable[v46 + 2],
        TimerTable[51 * LockArray_high + 5 + v48],
        TimerTable[51 * LockArray_high + 8 + v48]);
    }
  }
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(TcpSendNetBufferListPool, 260LL, 21LL, 8LL);
  *(_QWORD *)v2 = v20;
  if ( !v20 )
  {
    if ( v2 != &v58 )
      return;
    SpinLock = v3;
LABEL_67:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v21) )
  {
    v23 = *(_QWORD *)(*(_QWORD *)v2 + 16LL);
    *(_QWORD *)(*(unsigned __int16 *)(v23 + 10) + v23 + 16) = 0LL;
  }
  v25 = *(_QWORD *)v2;
  v26 = 0LL;
  v27 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  *(_QWORD *)(*(_QWORD *)v2 + 208LL) = *((unsigned int *)v3 + 14);
  v28 = v3[83];
  if ( v28 )
  {
    v29 = v28 + 640;
    if ( *(_QWORD *)(v29 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v29);
      v23 = *(_QWORD *)(v29 + 24);
      if ( v23 && (*(_DWORD *)(v29 + 16) & 0x20) == 0 )
      {
        v26 = *(_QWORD *)(v23 + 8) ? *(_QWORD *)(v23 + 16) : *(_QWORD *)v23;
        if ( (int)EQoSReferenceQoSFlow(v26) < 0 )
          v26 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
    }
  }
  *(_QWORD *)(v25 + 168) = v26;
  if ( v3[94] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v23, v22, v24) )
    *(_QWORD *)(v25 + 280) = *(_QWORD *)(v3[94] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v2, v3, 24LL);
  v30 = *(_QWORD *)(v27 + 8);
  v31 = 1;
  v32 = *((_DWORD *)v3 + 31) - 1;
  if ( (*(_BYTE *)(v30 + 10) & 5) != 0 )
  {
    v33 = *(char **)(v30 + 24);
  }
  else
  {
    v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v30, 0, MmCached, 0LL, 0, 0x40000000u);
    v31 = 1;
  }
  v34 = &v33[*(unsigned int *)(v27 + 16)];
  if ( (*((_DWORD *)v3 + 29) & 0x800) != 0 )
  {
    v49 = TcpTotalAvailableTcbInput((__int64)v3);
    v51 = *((_DWORD *)v3 + 41);
    v53 = v52 - v49;
    v54 = v52 >> 1;
    if ( v54 < v51 )
      v51 = v54;
    if ( v53 - *((_DWORD *)v3 + 90) >= (int)v51 )
      *((_DWORD *)v3 + 90) = v53;
    *((_DWORD *)v3 + 29) = v50 & 0xFFFFF7FF;
  }
  v35 = *((_DWORD *)v3 + 90) >> *((_BYTE *)v3 + 609);
  if ( v35 > 0xFFFF )
    LOWORD(v35) = -1;
  *(_WORD *)v34 = *((_WORD *)v3 + 56);
  *((_WORD *)v34 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v34 + 1) = _byteswap_ulong(v32);
  *((_DWORD *)v34 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 86));
  v34[13] = TcpTcbEcnFlags(v3, v32, v31) | 0x10;
  *((_DWORD *)v34 + 4) = 0;
  v34[20] = 0;
  *((_WORD *)v34 + 7) = __ROR2__(v35, 8);
  v34[12] = 80;
  v36 = *((_DWORD *)v3 + 153);
  if ( (v36 & 0x4000) != 0
    && (v37 = *((_WORD *)v3 + 60), (v36 & 0x40000) == 0 && (v37 & 0x20) == 0)
    && ((v37 & 1) != 0 || (int)(v32 - *((_DWORD *)v3 + 33) + 1) > 0) )
  {
    *(_DWORD *)(v27 + 92) = *(_DWORD *)(v27 + 92) & 0xFFFFFFDC | 2;
  }
  else
  {
    *(_DWORD *)(v27 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(v27 + 92) ^= (*(_DWORD *)(v27 + 92) ^ (32 * ((*((_DWORD *)v3 + 153) >> 14) & 1))) & 0x20;
  }
  v38 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v38 + *(_QWORD *)(v3[2] + 128) + 40);
  if ( v2 == &v58 )
  {
    v39 = v3[85];
    if ( v39 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 152LL))(v3[85]);
    _InterlockedAdd((volatile signed __int32 *)v3 + 26, 1u);
    KeReleaseSpinLockFromDpcLevel(v3);
    v40 = *(_QWORD **)v2;
    v41 = v3[2];
    memset(&v61[1], 0, 0xD0uLL);
    v61[3] = v3[84];
    LOWORD(v61[7]) = 6;
    v61[1] = v3[83];
    v61[4] = v3[3];
    HIDWORD(v61[6]) = *((unsigned __int16 *)v3 + 85);
    v42 = *((_DWORD *)v3 + 68);
    v61[2] = v3 + 14;
    HIDWORD(v61[8]) = v42;
    v61[10] = 0LL;
    LODWORD(v61[9]) = 0;
    HIDWORD(v61[7]) = 21;
    v61[5] = v39;
    do
    {
      v43 = v40;
      v61[0] = v40;
      if ( v40[20] )
      {
        LOWORD(v61[6]) = -1;
      }
      else
      {
        LOWORD(v61[6]) = 16;
        LOWORD(v61[8]) = 0;
      }
      v40 = (_QWORD *)*v40;
      *v43 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v41 + 48) + 16LL))(*(_QWORD *)(v41 + 40), v61);
    }
    while ( v40 );
    if ( v39 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v3[2] + 48) + 160LL))(v39);
    if ( !*((_DWORD *)v3 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v3 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3 + 64);
      }
      else
      {
        v3[64] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v3 + 64);
      }
    }
  }
}
