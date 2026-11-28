/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C00639E0
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C007789C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C00A92F0 (TcpPartitionUpdateNextExpirationTick.c)
 *     Template_pqqqxxii @ 0x1C00C0758 (Template_pqqqxxii.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqqqqqqc @ 0x1C011AF98 (Template_pqqqqqqc.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqqqqqqq @ 0x1C011B14C (Template_pqqqqqqqq.c)
 *     Template_z @ 0x1C011B594 (Template_z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(__int64 a1)
{
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v3; // rbx
  KSPIN_LOCK *v4; // rsi
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rbx
  int v7; // eax
  int v8; // r9d
  int v9; // r8d
  unsigned __int64 v10; // r10
  char v11; // r13
  int v12; // r15d
  __int64 v13; // rdx
  int v14; // esi
  int v15; // r14d
  __int64 *i; // rdx
  unsigned int v17; // ecx
  unsigned int v18; // r12d
  unsigned int v19; // r9d
  __int64 v20; // r8
  unsigned __int16 v21; // dx
  int v22; // ecx
  __int64 *v23; // rcx
  unsigned __int64 v24; // r10
  unsigned int v25; // esi
  unsigned __int64 v26; // r8
  __int64 *v27; // rdx
  int v28; // r9d
  unsigned int v29; // eax
  unsigned int v30; // esi
  __int64 v31; // rax
  __int64 v32; // rcx
  PKSPIN_LOCK v33; // r8
  _QWORD *v34; // r14
  int v35; // eax
  __int64 v36; // r9
  char v37; // r12
  int v38; // edx
  int v39; // eax
  __int64 v40; // rbx
  __int64 v41; // rsi
  __int16 v42; // r15
  _QWORD *v43; // rax
  PKSPIN_LOCK v44; // rdi
  int v46; // ecx
  int v47; // ecx
  __int64 v48; // rdx
  char v49; // al
  int v50; // r8d
  int v51; // edx
  int v52; // ecx
  _DWORD *v53; // rcx
  __int64 v54; // rsi
  __int64 v55; // r9
  __int16 v56; // dx
  unsigned __int16 v57; // dx
  int v58; // [rsp+28h] [rbp-E0h]
  int v59; // [rsp+28h] [rbp-E0h]
  char v60; // [rsp+30h] [rbp-D8h]
  int v61; // [rsp+38h] [rbp-D0h]
  unsigned __int8 v62; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v63; // [rsp+6Ch] [rbp-9Ch] BYREF
  unsigned int v64; // [rsp+70h] [rbp-98h]
  int v65[2]; // [rsp+78h] [rbp-90h] BYREF
  _QWORD v66[4]; // [rsp+80h] [rbp-88h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v69[28]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v70[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v71[2]; // [rsp+1B8h] [rbp+B0h] BYREF
  _QWORD v72[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  _QWORD v73[2]; // [rsp+1D8h] [rbp+D0h] BYREF

  SpinLock = (PKSPIN_LOCK)a1;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v64 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v3 = MEMORY[0xFFFFF78000000008];
    v4 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v4[3] )
    {
      v4[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v4[3] = v3;
    }
    v5 = v4[2];
  }
  else
  {
    v5 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v65[0] = 0;
  v6 = v5 / 0x3E8;
  memset(v66, 0, sizeof(v66));
  v7 = *(_DWORD *)(a1 + 116);
  v63 = 0;
  v62 = 0;
  if ( (v7 & 0x210000) != 0 )
    return 0;
  v8 = *(_DWORD *)(a1 + 132);
  v9 = *(_DWORD *)(a1 + 124);
  v10 = *(_QWORD *)(a1 + 280);
  v11 = TcpThFlags[*(int *)(a1 + 108)];
  v12 = v11 & 1;
  if ( v10 <= (unsigned int)(v8 - v9) || (v47 = *(_DWORD *)(a1 + 164), v8 + v47 - *(_DWORD *)(a1 + 148) - v9 > 0) )
  {
    v13 = *(_QWORD *)(a1 + 712);
    v14 = *(_DWORD *)(a1 + 124);
    v15 = *(_DWORD *)(a1 + 132);
    if ( v13 )
    {
      for ( i = *(__int64 **)(v13 + 24); i; i = (__int64 *)*i )
      {
        v46 = *((_DWORD *)i + 3);
        if ( v46 - v8 < 0 && v46 - v14 > 0 )
          v14 = *((_DWORD *)i + 3);
        if ( v15 - *((_DWORD *)i + 2) < 0 )
          v15 = *((_DWORD *)i + 2);
      }
    }
    if ( v14 - v15 >= 0 )
      return 0;
    v17 = *(_DWORD *)(a1 + 164);
    if ( v15 - v14 > v17 )
      v14 = v15 - v17;
  }
  else
  {
    v15 = v47 + v8;
    v14 = *(_DWORD *)(a1 + 132);
    if ( (unsigned int)(v47 + v8 - v9) > v10 + (v11 & 1) )
      v15 = v9 + v12 + *(_DWORD *)(a1 + 280);
  }
  if ( (v11 & 1) != 0 && (unsigned int)(v15 - v9) <= v10 )
  {
    v12 = 0;
    v11 = 0;
  }
  v18 = v15 - v14 - v12;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v70[1] = 0LL;
    v61 = *(_DWORD *)(a1 + 280);
    v70[0] = a1;
    Template_pqqqqqqc(512, 1, (unsigned int)v70, a1, v9, v8, v61, v14, v15, v12, v11);
  }
  v19 = *(_DWORD *)(a1 + 132);
  if ( (int)(v15 - v19 - v12) > 0 )
  {
    TcpCcmNotifyEvent(a1, 5u, v18, v19, v58, 0);
    *(_DWORD *)(a1 + 132) = v15 - v12;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (*(_BYTE *)(a1 + 600) & 7) != 2
      && dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      LOBYTE(v48) = 1;
      v49 = TcpComputeRtoTcbSendInternal(a1, v48);
      v50 = *(_DWORD *)(a1 + 532) >> 2;
      v51 = *(_DWORD *)(a1 + 528) >> 3;
      v71[1] = 0LL;
      v52 = *(_DWORD *)(a1 + 360);
      v60 = *(_DWORD *)(a1 + 148);
      v59 = *(_DWORD *)(a1 + 192);
      v71[0] = a1;
      Template_pqqqqqqqq(
        v52,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v71,
        a1,
        v59,
        v60,
        v18,
        v14,
        v51,
        v50,
        v49,
        v52);
    }
  }
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 136LL);
  if ( (*(_BYTE *)(a1 + 605) & 0x40) != 0 )
  {
    v20 = *(_QWORD *)(a1 + 720);
    v21 = *(_WORD *)(v20 + 12);
    while ( 1 )
    {
      v22 = *(_DWORD *)(v20 + 4LL * v21 + 16);
      if ( v14 - v22 >= 0 || v21 == *(_WORD *)(v20 + 14) )
        break;
      if ( v21 )
        --v21;
      else
        v21 = 15;
    }
    if ( v14 - v22 > 0
      && ((unsigned __int16)(v21 + 1) & (unsigned __int16)-((unsigned __int16)(v21 + 1) < 0x10u)) != *(_WORD *)(v20 + 14) )
    {
      v21 = (unsigned __int16)(v21 + 1) < 0x10u ? v21 + 1 : 0;
    }
    *(_DWORD *)(v20 + 4LL * v21 + 16) = v14;
    *(_DWORD *)(v20 + 4LL * v21 + 80) = (_DWORD)v6 << 10;
    *(_WORD *)(v20 + 12) = v21;
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v53 = *(_DWORD **)(a1 + 720);
      v72[0] = a1;
      v72[1] = 0LL;
      Template_pqqqqqqq(
        (_DWORD)v53,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v72,
        a1,
        3,
        *v53,
        v53[1],
        v53[2],
        v14,
        0,
        *(_DWORD *)(a1 + 528) >> 3);
    }
  }
  v23 = *(__int64 **)(a1 + 288);
  v24 = *(_QWORD *)(a1 + 280);
  v65[0] = v14;
  v25 = v14 - *(_DWORD *)(a1 + 124);
  v66[0] = v23;
  if ( v23 )
  {
    v26 = v23[3];
    v27 = (__int64 *)v23[1];
    v28 = *((_DWORD *)v23 + 4);
    v66[1] = v26;
    v66[2] = v27;
    LODWORD(v66[3]) = v28;
  }
  else
  {
    v28 = v66[3];
    v27 = (__int64 *)v66[2];
    v26 = v66[1];
  }
  if ( v25 >= v24 )
  {
    v66[0] = 0LL;
  }
  else
  {
    if ( v25 >= v26 )
    {
      do
      {
        v23 = (__int64 *)*v23;
        v25 -= LODWORD(v66[1]);
        v26 = v23[3];
        v27 = (__int64 *)v23[1];
        v28 = *((_DWORD *)v23 + 4);
        v66[1] = v26;
        v66[2] = v27;
        LODWORD(v66[3]) = v28;
      }
      while ( v25 >= v26 );
      v66[0] = v23;
    }
    if ( v25 )
    {
      v29 = *((_DWORD *)v27 + 10) - v28;
      v66[1] = v26 - v25;
      if ( v25 >= v29 )
      {
        do
        {
          v27 = (__int64 *)*v27;
          v25 -= v29;
          v29 = *((_DWORD *)v27 + 10);
        }
        while ( v25 >= v29 );
        v66[2] = v27;
        LODWORD(v66[3]) = v25;
      }
      else
      {
        LODWORD(v66[3]) = v25 + v28;
      }
    }
  }
  v30 = v64;
  *(_DWORD *)(a1 + 116) |= 0x200000u;
  v31 = TcpBeginTcbSend(a1, v65, v18, v11, &v63, &v62, v30, v6, 0LL);
  *(_DWORD *)(a1 + 116) &= ~0x200000u;
  v34 = (_QWORD *)v31;
  *(_WORD *)(a1 + 122) |= 0x80u;
  if ( !*(_DWORD *)(a1 + 812) )
  {
    v35 = TcpComputeRtoTcbSendInternal(a1, 0LL);
    *(_DWORD *)(a1 + 556) += v35;
    v32 = *(_QWORD *)(a1 + 56);
    v37 = v35;
    v38 = v35 + v6;
    if ( v35 + (_DWORD)v6 != *(_DWORD *)(a1 + 812) )
    {
      if ( !v38 )
        v38 = 1;
      *(_DWORD *)(a1 + 812) = v38;
      v39 = *(_DWORD *)(a1 + 808);
      if ( !v39 || v38 - v39 < 0 )
      {
        v54 = TcpGetAndWriteLockPartitionAtDpcLevel(v32, &LockHandle, v33, v36);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v54 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v54 + 24), (unsigned int)v6);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v54 + 24), a1 + 792) )
          TcpPartitionUpdateNextExpirationTick(v54, *(unsigned int *)(a1 + 808));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
        v30 = v64;
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v33 = TimerTable;
      v32 = v30;
      v55 = 51LL * v30;
      v56 = TimerTable[v55 + 4];
      v57 = v56 ? v56 - 1 : 2;
      if ( dword_1C01DE0A4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        v73[1] = 0LL;
        v73[0] = a1;
        Template_pqqqxxii(
          51 * v30,
          51 * v30 + v57,
          (unsigned int)v73,
          a1,
          0,
          v37,
          v30,
          TimerTable[v55 + 3],
          TimerTable[v55 + 2],
          TimerTable[51 * v30 + 5 + v57],
          TimerTable[51 * v30 + 8 + v57]);
      }
    }
  }
  if ( !v34 )
  {
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v32, &TCPIP_MEMORY_FAILURES, v33, L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v40 = *(_QWORD *)(a1 + 680);
  if ( v40 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 680));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 104));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  v41 = *(_QWORD *)(a1 + 16);
  v42 = v63 & 2;
  memset(&v69[1], 0, 0xD0uLL);
  v69[3] = *(_QWORD *)(a1 + 672);
  LOWORD(v69[7]) = 6;
  v69[1] = *(_QWORD *)(a1 + 664);
  v69[2] = a1 + 112;
  HIDWORD(v69[7]) = v62;
  v69[4] = *(_QWORD *)(a1 + 24);
  HIDWORD(v69[6]) = *(unsigned __int16 *)(a1 + 170);
  HIDWORD(v69[8]) = *(_DWORD *)(a1 + 272);
  v69[10] = 0LL;
  LODWORD(v69[9]) = 0;
  v69[5] = v40;
  do
  {
    v43 = v34;
    v69[0] = v34;
    if ( v34[20] )
    {
      LOWORD(v69[6]) = -1;
    }
    else
    {
      LOWORD(v69[6]) = 16;
      LOWORD(v69[8]) = v42;
    }
    v34 = (_QWORD *)*v34;
    *v43 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v41 + 48) + 16LL))(*(_QWORD *)(v41 + 40), v69);
  }
  while ( v34 );
  v44 = SpinLock;
  if ( v40 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(SpinLock[2] + 48) + 160LL))(v40);
  KeAcquireSpinLockAtDpcLevel(v44);
  if ( !*((_DWORD *)v44 + 26) )
    KeBugCheck(0x1Cu);
  if ( !_InterlockedDecrement((volatile signed __int32 *)v44 + 26) )
  {
    if ( (*((_DWORD *)v44 + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v44 + 64);
    }
    else
    {
      v44[64] = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v44 + 64);
    }
  }
  return 1;
}
