/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C0099BA8
 * Callers:
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC (RtlAcquireReadLockAtDpcLevel.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C001F314 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C002DCB0 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpTotalAvailableTcbInput @ 0x1C00A25E0 (TcpTotalAvailableTcbInput.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqqxxii @ 0x1C0120628 (McTemplateK0pqqqxxii.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0121DB0 (TcpipTransferActivityIDToNBL.c)
 *     EQoSReferenceQoSFlow @ 0x1C016234C (EQoSReferenceQoSFlow.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, char *a2)
{
  char *v2; // r12
  PKSPIN_LOCK v3; // rsi
  _DWORD *v4; // rdx
  unsigned int LockArray_high; // r14d
  KSPIN_LOCK v6; // rbx
  KSPIN_LOCK *v7; // rdi
  unsigned __int64 v8; // rbx
  int v9; // r11d
  KSPIN_LOCK v10; // rdx
  unsigned __int64 v11; // rbx
  int v12; // ecx
  int v13; // eax
  __int16 v14; // r13
  char *v15; // r14
  PKSPIN_LOCK v16; // rdi
  int v17; // edx
  _DWORD *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 *v22; // rcx
  __int64 v23; // r15
  __int64 v24; // rdi
  __int64 v25; // r14
  KSPIN_LOCK v26; // rbx
  KSPIN_LOCK v27; // rbx
  __int64 v28; // rdx
  unsigned int v29; // ebx
  __int64 v30; // r8
  unsigned int v31; // edi
  __int64 v32; // rcx
  char *v33; // rax
  char *v34; // r11
  char v35; // dl
  int v36; // ecx
  int v37; // r9d
  int v38; // eax
  KSPIN_LOCK v39; // rbx
  _QWORD *v40; // rdi
  KSPIN_LOCK v41; // r14
  int v42; // eax
  _QWORD *v43; // rax
  __int16 v44; // r13
  __int16 v45; // di
  __int64 v46; // r10
  __int16 v47; // cx
  unsigned __int16 v48; // cx
  int v49; // eax
  int v50; // r9d
  unsigned int v51; // ecx
  unsigned int v52; // r8d
  int v53; // edx
  unsigned int v54; // r8d
  int v55; // ecx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v57; // [rsp+60h] [rbp-A0h]
  unsigned int v58; // [rsp+64h] [rbp-9Ch]
  char v59; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK v60; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v62[28]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v63[2]; // [rsp+170h] [rbp+70h] BYREF
  _QWORD v64[2]; // [rsp+180h] [rbp+80h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v2 = &v59;
  v3 = SpinLock;
  if ( a2 )
    v2 = a2;
  if ( (*((_BYTE *)SpinLock + 602) & 8) == 0 && (*((_DWORD *)SpinLock + 153) & 0x400) == 0
    || *((_DWORD *)SpinLock + 207) )
  {
    if ( v2 != &v59 )
      return;
    goto LABEL_73;
  }
  v4 = (_DWORD *)SpinLock[3];
  if ( v4[7] != *((_DWORD *)SpinLock + 43) || v4[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v4 + 8LL) + 20LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v63[1] = 0LL;
    BugCheckOnFailure = *((_DWORD *)v3 + 31);
    v63[0] = v3;
    McTemplateK0pqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_CONNECTION_KEEPALIVE,
      (unsigned int)v63,
      (_DWORD)v3,
      BugCheckOnFailure,
      0);
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v58 = LockArray_high;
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
  v57 = v9;
  v10 = v3[7];
  v11 = v8 / 0x3E8;
  v60 = v10;
  v12 = v9 + v11;
  if ( v9 + (_DWORD)v11 != *((_DWORD *)v3 + 207) )
  {
    if ( !v12 )
      v12 = 1;
    *((_DWORD *)v3 + 207) = v12;
    v13 = *((_DWORD *)v3 + 202);
    if ( !v13 || v12 - v13 < 0 )
    {
      v14 = PartitionMask;
      v15 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v10);
      v16 = *(PKSPIN_LOCK *)v15;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(*(PKSPIN_LOCK *)v15, &LockHandle);
      v17 = 0;
      if ( *((int *)v16 + 2) >= 0 )
      {
        v18 = v16 + 8;
        do
        {
          while ( *v18 )
            ;
          ++v17;
          v18 += 16;
        }
        while ( v17 <= *((_DWORD *)v16 + 2) );
      }
      if ( v14 != PartitionMask )
      {
        v44 = v60;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v45 = PartitionMask;
          v15 = (char *)PartitionTable + 152 * (unsigned __int16)(PartitionMask & v44);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v15, &LockHandle);
        }
        while ( v45 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v15 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v15 + 3), (unsigned int)v11);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v15 + 3), v3 + 99) )
        TcpPartitionUpdateNextExpirationTick((__int64)v15, *((_DWORD *)v3 + 202));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v9) = v57;
      LockArray_high = v58;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v46 = 51LL * LockArray_high;
    v47 = TimerTable[v46 + 4];
    v48 = v47 ? v47 - 1 : 2;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)v3 + 305) & 0x200) != 0) )
    {
      v64[0] = v3;
      v64[1] = 0LL;
      McTemplateK0pqqqxxii(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        LockArray_high,
        (unsigned int)v64,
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
  v19 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          21LL,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  *(_QWORD *)v2 = v19;
  if ( !v19 )
  {
    if ( v2 != &v59 )
      return;
    SpinLock = v3;
LABEL_73:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v20) )
  {
    v22 = *(__int64 **)(*(_QWORD *)v2 + 16LL);
    *(__int64 *)((char *)v22 + *((unsigned __int16 *)v22 + 5) + 16) = 0LL;
  }
  v23 = *(_QWORD *)v2;
  v24 = 0LL;
  v25 = *(_QWORD *)(*(_QWORD *)v2 + 8LL);
  *(_QWORD *)(*(_QWORD *)v2 + 208LL) = *((unsigned int *)v3 + 14);
  v26 = v3[83];
  if ( v26 )
  {
    v27 = v26 + 640;
    if ( *(_QWORD *)(v27 + 24) )
    {
      RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v27);
      v22 = *(__int64 **)(v27 + 24);
      if ( v22 && (*(_DWORD *)(v27 + 16) & 0x20) == 0 )
      {
        if ( v22[1] )
          v22 += 2;
        v24 = *v22;
        if ( (int)EQoSReferenceQoSFlow(*v22) < 0 )
          v24 = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(v27 + 8));
    }
  }
  *(_QWORD *)(v23 + 168) = v24;
  if ( v3[94] && (unsigned __int8)NetioNrtIsPktTaggingEnabled(v22, v21) )
    *(_QWORD *)(v23 + 280) = *(_QWORD *)(v3[94] + 88);
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v2, v3, 24LL);
  v28 = 1LL;
  v29 = *((_DWORD *)v3 + 31) - 1;
  if ( (*((_DWORD *)v3 + 29) & 0x800) != 0 )
  {
    v49 = TcpTotalAvailableTcbInput(v3);
    v51 = *((_DWORD *)v3 + 41);
    v53 = v52 - v49;
    v54 = v52 >> 1;
    if ( v54 < v51 )
      v51 = v54;
    if ( v53 - *((_DWORD *)v3 + 90) >= (int)v51 )
      *((_DWORD *)v3 + 90) = v53;
    v28 = 1LL;
    *((_DWORD *)v3 + 29) = v50 & 0xFFFFF7FF;
  }
  v30 = 5LL;
  v31 = *((_DWORD *)v3 + 90) >> *((_BYTE *)v3 + 609);
  v32 = *(_QWORD *)(v25 + 8);
  if ( v31 > 0xFFFF )
    LOWORD(v31) = -1;
  if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
    v33 = *(char **)(v32 + 24);
  else
    v33 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000000u);
  v34 = &v33[*(unsigned int *)(v25 + 16)];
  v35 = 0;
  *(_WORD *)v34 = *((_WORD *)v3 + 56);
  *((_WORD *)v34 + 1) = *((_WORD *)v3 + 57);
  *((_DWORD *)v34 + 1) = _byteswap_ulong(v29);
  *((_DWORD *)v34 + 2) = _byteswap_ulong(*((_DWORD *)v3 + 86));
  v36 = *((_DWORD *)v3 + 153);
  if ( (v36 & 0x4000) == 0 )
    goto LABEL_46;
  if ( (v36 & 0x10000) != 0 )
  {
    if ( *((int *)v3 + 27) >= 4 )
    {
      if ( (int)(v29 - *((_DWORD *)v3 + 33)) < 0 || (v3[15] & 0x20) != 0 )
        goto LABEL_45;
      *((_DWORD *)v3 + 153) = v36 & 0xFFFEFFFF;
    }
    v35 = 0x80;
  }
LABEL_45:
  v37 = *((_DWORD *)v3 + 153);
  if ( (v37 & 0x8000) != 0 )
  {
    v35 |= 0x40u;
    if ( (v3[75] & 7) == 3 && *((int *)v3 + 27) >= 4 )
    {
      v30 = *((unsigned int *)v3 + 55);
      if ( (_DWORD)v30 )
      {
        v55 = *((_DWORD *)v3 + 138);
        if ( *((_DWORD *)v3 + 86) - v55 < (unsigned int)v30 )
          *((_DWORD *)v3 + 55) = v30 + v55 - *((_DWORD *)v3 + 86);
        else
          *((_DWORD *)v3 + 55) = 0;
      }
      if ( !*((_DWORD *)v3 + 55) )
        *((_DWORD *)v3 + 153) = v37 & 0xFFFF7FFF;
    }
  }
LABEL_46:
  *((_DWORD *)v34 + 4) = 0;
  LOBYTE(v28) = v35 | 0x10;
  v34[13] = v28;
  *((_WORD *)v34 + 7) = __ROR2__(v31, 8);
  v34[12] = 80;
  v34[20] = 0;
  v38 = *((_DWORD *)v3 + 153);
  if ( (v38 & 0x4000) != 0
    && (v28 = *((unsigned __int16 *)v3 + 60), (v38 & 0x40000) == 0 && (v3[15] & 0x20) == 0)
    && ((v28 & 1) != 0 || (int)(v29 - *((_DWORD *)v3 + 33)) >= 0) )
  {
    *(_DWORD *)(v25 + 92) = *(_DWORD *)(v25 + 92) & 0xFFFFFFDC | 2;
  }
  else
  {
    *(_DWORD *)(v25 + 92) &= 0xFFFFFFFC;
    *(_DWORD *)(v25 + 92) ^= ((unsigned __int8)*(_DWORD *)(v25 + 92) ^ (unsigned __int8)(*((_DWORD *)v3 + 153) >> 9)) & 0x20;
  }
  if ( v2 == &v59 )
  {
    v39 = v3[85];
    if ( v39 )
      (*(void (__fastcall **)(KSPIN_LOCK, __int64, __int64))(*(_QWORD *)(v3[2] + 48) + 152LL))(v3[85], v28, v30);
    _InterlockedAdd((volatile signed __int32 *)v3 + 26, 1u);
    KeReleaseSpinLockFromDpcLevel(v3);
    v40 = *(_QWORD **)v2;
    v41 = v3[2];
    memset(&v62[1], 0, 0xD0uLL);
    v62[3] = v3[84];
    LOWORD(v62[7]) = 6;
    v62[1] = v3[83];
    v62[4] = v3[3];
    HIDWORD(v62[6]) = *((unsigned __int16 *)v3 + 85);
    v42 = *((_DWORD *)v3 + 68);
    v62[2] = v3 + 14;
    HIDWORD(v62[8]) = v42;
    v62[10] = 0LL;
    LODWORD(v62[9]) = 0;
    HIDWORD(v62[7]) = 21;
    v62[5] = v39;
    do
    {
      v43 = v40;
      v62[0] = v40;
      if ( v40[20] )
      {
        LOWORD(v62[6]) = -1;
      }
      else
      {
        LOWORD(v62[6]) = 16;
        LOWORD(v62[8]) = 0;
      }
      v40 = (_QWORD *)*v40;
      *v43 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v41 + 48) + 16LL))(*(_QWORD *)(v41 + 40), v62);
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
