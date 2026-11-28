/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C00065BC
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0005828 (TcpRetransmitTimeout.c)
 * Callees:
 *     SeqEq @ 0x1C0001B64 (SeqEq.c)
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C001C07C (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C001CB00 (TcpPartitionUpdateNextExpirationTick.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     SeqLt @ 0x1C00C2CC4 (SeqLt.c)
 *     Template_pqqqxxii @ 0x1C00C56A4 (Template_pqqqxxii.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     SeqMin @ 0x1C011B03C (SeqMin.c)
 *     Template_pqqqqqqc @ 0x1C011C90C (Template_pqqqqqqc.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_z @ 0x1C011CEEC (Template_z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(int *SpinLock)
{
  unsigned int LockArray_high; // ecx
  unsigned __int64 v3; // rbx
  KSPIN_LOCK v4; // rbx
  KSPIN_LOCK *v5; // rsi
  int v6; // r13d
  unsigned int v7; // r14d
  char v8; // r15
  unsigned __int64 v9; // rbx
  unsigned int v11; // r12d
  int v12; // edx
  int v13; // r8d
  unsigned int v14; // esi
  char v15; // al
  int v16; // edx
  int v17; // r9d
  int v18; // r10d
  _DWORD *v19; // r11
  int v20; // r8d
  KSPIN_LOCK v21; // rdx
  unsigned __int16 v22; // cx
  int v23; // r8d
  unsigned __int16 v24; // ax
  _DWORD *v25; // rcx
  KSPIN_LOCK v26; // r13
  __int64 v27; // rax
  KSPIN_LOCK v28; // rcx
  PKSPIN_LOCK v29; // r8
  _QWORD *v30; // r14
  int v31; // eax
  char v32; // r12
  int v33; // edx
  int v34; // eax
  __int64 v35; // rsi
  __int16 v36; // dx
  unsigned __int16 v37; // dx
  KSPIN_LOCK v38; // rbx
  __int16 v39; // si
  KSPIN_LOCK v40; // r15
  _QWORD *v41; // rax
  PKSPIN_LOCK v42; // rdi
  unsigned __int8 v43; // [rsp+68h] [rbp-A0h] BYREF
  __int16 v44; // [rsp+6Ch] [rbp-9Ch] BYREF
  int v45; // [rsp+70h] [rbp-98h]
  unsigned int v46; // [rsp+74h] [rbp-94h]
  _DWORD *v47; // [rsp+78h] [rbp-90h]
  PKSPIN_LOCK SpinLocka; // [rsp+80h] [rbp-88h]
  _DWORD v49[10]; // [rsp+88h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v51[26]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v52[2]; // [rsp+198h] [rbp+90h] BYREF
  _QWORD v53[2]; // [rsp+1A8h] [rbp+A0h] BYREF
  _QWORD v54[2]; // [rsp+1B8h] [rbp+B0h] BYREF

  SpinLocka = (PKSPIN_LOCK)SpinLock;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v46 = LockArray_high;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v4 = MEMORY[0xFFFFF78000000008];
    v5 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v5[3] )
    {
      v5[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * LockArray_high], MEMORY[0xFFFFF78000000008]);
      v5[3] = v4;
    }
    v3 = v5[2];
  }
  else
  {
    v3 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v6 = SpinLock[33];
  v7 = SpinLock[31];
  v44 = 0;
  v43 = 0;
  v8 = 16;
  v9 = v3 / 0x3E8;
  if ( SeqEq(v7, v6) )
    return 0;
  v11 = SpinLock[66];
  v12 = v11;
  if ( SpinLock[37] < v11 )
    v12 = SpinLock[37];
  v45 = SeqMin((unsigned int)(SpinLock[32] + SpinLock[41]), v7 + v12);
  v14 = v45 - v13;
  v15 = SeqLt((unsigned int)(v45 - v13), v7);
  v20 = 1;
  if ( v15 )
    v14 = v7;
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 )
  {
    v8 = 16;
    if ( SeqEq(v18, v11 + v7) )
      v8 = v20 + 16;
  }
  if ( v14 == v17 )
  {
    v47 = v19;
  }
  else
  {
    memset(v49, 0, sizeof(v49));
    v49[0] = v14;
    TcpLocateTcbSend(SpinLock, 0LL, v49);
    LOBYTE(v18) = v45;
    LOBYTE(v19) = 0;
    v47 = v49;
    v20 = 1;
  }
  if ( dword_1C01C9064 == v20
    && (TcpipTraceFiltersExist == (_BYTE)v19 || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v52[1] = 0LL;
    v52[0] = SpinLock;
    Template_pqqqqqqc(0, v16, (unsigned int)v52, (_DWORD)SpinLock, v7, v6, v11, v14, v18, v20 & v8, v8);
    v20 = 1;
  }
  if ( (SpinLock[140] & 2) != 0 )
    *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL) + 152LL) += v20;
  if ( (SpinLock[145] & 0x40) != 0 )
  {
    v21 = *((_QWORD *)SpinLock + 87);
    v22 = *(_WORD *)(v21 + 12);
    while ( 1 )
    {
      v23 = *(_DWORD *)(v21 + 4LL * v22 + 16);
      if ( (int)(v14 - v23) >= 0 || v22 == *(_WORD *)(v21 + 14) )
        break;
      if ( v22 )
        --v22;
      else
        v22 = 15;
    }
    if ( (int)(v14 - v23) > 0 )
    {
      v24 = v22 + 1;
      if ( (unsigned __int16)(v22 + 1) >= 0x10u )
        v24 = 0;
      if ( v24 != *(_WORD *)(v21 + 14) )
        v22 = v24;
    }
    *(_DWORD *)(v21 + 4LL * v22 + 16) = v14;
    *(_DWORD *)(v21 + 4LL * v22 + 80) = (_DWORD)v9 << 10;
    *(_WORD *)(v21 + 12) = v22;
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v25 = (_DWORD *)*((_QWORD *)SpinLock + 87);
      v53[0] = SpinLock;
      v53[1] = 0LL;
      Template_pqqqqqqq(
        (_DWORD)v25,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v53,
        (_DWORD)SpinLock,
        3,
        *v25,
        v25[1],
        v25[2],
        v14,
        0,
        SpinLock[126]);
    }
  }
  v26 = v46;
  SpinLock[29] |= 0x200000u;
  v27 = TcpBeginTcbSend((int)SpinLock, (__int64)&v44, (__int64)&v43, v26, v9, 0LL);
  SpinLock[29] &= ~0x200000u;
  v30 = (_QWORD *)v27;
  *((_WORD *)SpinLock + 61) |= 0x40u;
  if ( !SpinLock[187] )
  {
    v31 = TcpComputeRtoTcbSendInternal(SpinLock, 0LL);
    SpinLock[133] += v31;
    v28 = *((_QWORD *)SpinLock + 7);
    v32 = v31;
    v33 = v31 + v9;
    if ( v31 + (_DWORD)v9 != SpinLock[187] )
    {
      if ( !v33 )
        v33 = 1;
      SpinLock[187] = v33;
      v34 = SpinLock[186];
      if ( !v34 || v33 - v34 < 0 )
      {
        v35 = TcpGetAndWriteLockPartitionAtDpcLevel(v28, &LockHandle);
        if ( (unsigned __int8)RtlIsTimerWheelSuspended(*(_QWORD *)(v35 + 24)) )
          RtlResumeTimerWheel(*(_QWORD *)(v35 + 24), (unsigned int)v9);
        if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*(_QWORD *)(v35 + 24), SpinLock + 182) )
          TcpPartitionUpdateNextExpirationTick(v35, (unsigned int)SpinLock[186]);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
    }
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
    {
      v29 = TimerTable;
      v28 = v26;
      v36 = TimerTable[51 * v26 + 4];
      v37 = v36 ? v36 - 1 : 2;
      if ( dword_1C01C9064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        v54[1] = 0LL;
        v54[0] = SpinLock;
        Template_pqqqxxii(
          51 * v26,
          51 * v26 + v37,
          (unsigned int)v54,
          (_DWORD)SpinLock,
          0,
          v32,
          v26,
          TimerTable[51 * v26 + 3],
          TimerTable[51 * v26 + 2],
          TimerTable[51 * v26 + 5 + v37],
          TimerTable[51 * v26 + 8 + v37]);
      }
    }
  }
  if ( !v30 )
  {
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      Template_z(v28, &TCPIP_MEMORY_FAILURES, v29, L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v38 = *((_QWORD *)SpinLock + 82);
  if ( v38 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 82));
  _InterlockedAdd(SpinLock + 26, 1u);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  v39 = v44 & 2;
  v40 = *((_QWORD *)SpinLock + 2);
  memset(&v51[1], 0, 0xC8uLL);
  v51[3] = *((_QWORD *)SpinLock + 81);
  LOWORD(v51[7]) = 6;
  v51[1] = *((_QWORD *)SpinLock + 80);
  v51[2] = SpinLock + 28;
  HIDWORD(v51[7]) = v43;
  v51[4] = *((_QWORD *)SpinLock + 3);
  HIDWORD(v51[6]) = *((unsigned __int16 *)SpinLock + 85);
  v51[9] = 0LL;
  HIDWORD(v51[8]) = 0;
  v51[5] = v38;
  do
  {
    v41 = v30;
    v51[0] = v30;
    if ( v30[20] )
    {
      LOWORD(v51[6]) = -1;
    }
    else
    {
      LOWORD(v51[6]) = 16;
      LOWORD(v51[8]) = v39;
    }
    v30 = (_QWORD *)*v30;
    *v41 = 0LL;
    (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v40 + 48) + 16LL))(*(_QWORD *)(v40 + 40), v51);
  }
  while ( v30 );
  v42 = SpinLocka;
  if ( v38 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(SpinLocka[2] + 48) + 160LL))(v38);
  KeAcquireSpinLockAtDpcLevel(v42);
  if ( !*((_DWORD *)v42 + 26) )
    KeBugCheck(0x1Cu);
  if ( !_InterlockedDecrement((volatile signed __int32 *)v42 + 26) )
  {
    if ( (*((_DWORD *)v42 + 29) & 1) != 0 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v42 + 61);
    }
    else
    {
      v42[61] = 0LL;
      TcpCleanupTcbWorkQueueRoutine();
    }
  }
  return 1;
}
