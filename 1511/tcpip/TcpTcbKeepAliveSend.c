/*
 * XREFs of TcpTcbKeepAliveSend @ 0x1C00796C8
 * Callers:
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpFlushDelay @ 0x1C0048FC0 (TcpFlushDelay.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C004CF40 (TcpTcbHeaderSend.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpPartitionUpdateNextExpirationTick @ 0x1C005C384 (TcpPartitionUpdateNextExpirationTick.c)
 *     QimInspectQueryQoSFlowHandle @ 0x1C0079B98 (QimInspectQueryQoSFlowHandle.c)
 *     TcpTcbEcnCodepoint @ 0x1C0079C18 (TcpTcbEcnCodepoint.c)
 *     TcpTcbEcnFlags @ 0x1C0079CB4 (TcpTcbEcnFlags.c)
 *     TcpComputeTcbRcvWnd @ 0x1C0079CE4 (TcpComputeTcbRcvWnd.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0089104 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Template_pqqqxxii @ 0x1C00BC840 (Template_pqqqxxii.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpipTransferActivityIDToNBL @ 0x1C0117440 (TcpipTransferActivityIDToNBL.c)
 */

void __fastcall TcpTcbKeepAliveSend(KSPIN_LOCK *SpinLock, char *a2)
{
  __int64 v2; // r15
  char *v3; // r14
  PKSPIN_LOCK v4; // rsi
  _DWORD *v5; // rdx
  int v6; // ecx
  KSPIN_LOCK v7; // rbx
  KSPIN_LOCK *v8; // rdi
  unsigned __int64 v9; // rbx
  int v10; // r10d
  KSPIN_LOCK v11; // rdx
  unsigned __int64 v12; // rbx
  int v13; // eax
  int v14; // ecx
  __int16 v15; // r12
  char *v16; // r15
  PKSPIN_LOCK v17; // rdi
  int v18; // edx
  _DWORD *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r13
  __int64 QoSFlowHandle; // rax
  __int64 v25; // rcx
  unsigned int v26; // r15d
  char *v27; // rax
  char *v28; // rdi
  unsigned int v29; // ebx
  char v30; // al
  __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  KSPIN_LOCK v33; // rbx
  _QWORD *v34; // rdi
  KSPIN_LOCK v35; // r14
  int v36; // eax
  _QWORD *v37; // rax
  __int64 v38; // rdx
  __int16 v39; // r12
  __int16 v40; // di
  __int64 v41; // r8
  __int16 v42; // ax
  unsigned __int16 v43; // dx
  int BugCheckOnFailure; // [rsp+20h] [rbp-E0h]
  char v45; // [rsp+60h] [rbp-A0h]
  int v46; // [rsp+64h] [rbp-9Ch]
  char v47; // [rsp+68h] [rbp-98h] BYREF
  __int64 v48; // [rsp+70h] [rbp-90h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v50[26]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v51[2]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v52[2]; // [rsp+170h] [rbp+70h] BYREF

  *((_DWORD *)SpinLock + 29) &= ~0x20000u;
  v3 = &v47;
  v4 = SpinLock;
  if ( a2 )
    v3 = a2;
  if ( (*((_BYTE *)SpinLock + 569) & 8) == 0 && (*((_DWORD *)SpinLock + 145) & 0x400) == 0
    || *((_DWORD *)SpinLock + 187) )
  {
    if ( v3 != &v47 )
      return;
    goto LABEL_55;
  }
  v5 = (_DWORD *)SpinLock[3];
  if ( v5[7] != *((_DWORD *)SpinLock + 163) || (v6 = *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v5 + 8LL) + 4LL), v5[6] != v6) )
    TcpUpdatePathInfoTcb((__int64)v4);
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 289) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 4) != 0 )
  {
    v52[1] = 0LL;
    BugCheckOnFailure = *((_DWORD *)v4 + 31);
    v52[0] = v4;
    Template_pqq(v6, (unsigned int)&TCP_CONNECTION_KEEPALIVE, (unsigned int)v52, (_DWORD)v4, BugCheckOnFailure, 0);
  }
  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  v46 = v2;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v7 = MEMORY[0xFFFFF78000000008];
    v8 = &TimerTable[48 * v2];
    if ( MEMORY[0xFFFFF78000000008] != v8[3] )
    {
      v8[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v2], MEMORY[0xFFFFF78000000008]);
      v8[3] = v7;
    }
    v9 = v8[2];
  }
  else
  {
    v9 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v10 = *((_DWORD *)v4 + 136);
  v45 = v10;
  v11 = v4[7];
  v12 = v9 / 0x3E8;
  v13 = v10 + v12;
  if ( v10 + (_DWORD)v12 != *((_DWORD *)v4 + 187) )
  {
    if ( !v13 )
      v13 = 1;
    *((_DWORD *)v4 + 187) = v13;
    v14 = *((_DWORD *)v4 + 182);
    if ( !v14 || v13 - v14 < 0 )
    {
      v15 = PartitionMask;
      v48 = (unsigned __int16)v11;
      v16 = (char *)PartitionTable + 120 * (v11 & (unsigned __int16)PartitionMask);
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
      }
      if ( v15 != PartitionMask )
      {
        v39 = v48;
        do
        {
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
          v40 = PartitionMask;
          v16 = (char *)PartitionTable + 120 * (unsigned __int16)(v39 & PartitionMask);
          RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v16, &LockHandle);
        }
        while ( v40 != PartitionMask );
      }
      if ( (unsigned __int8)RtlIsTimerWheelSuspended(*((_QWORD *)v16 + 3)) )
        RtlResumeTimerWheel(*((_QWORD *)v16 + 3), (unsigned int)v12);
      if ( (unsigned __int8)RtlIndicateTimerWheelEntryTimerStart(*((_QWORD *)v16 + 3), v4 + 89) )
        TcpPartitionUpdateNextExpirationTick((__int64)v16, *((_DWORD *)v4 + 182));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      LOBYTE(v10) = v45;
      LODWORD(v2) = v46;
    }
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x8000) != 0 )
  {
    v41 = 48LL * (unsigned int)v2;
    v42 = TimerTable[v41 + 4];
    v43 = v42 ? v42 - 1 : 2;
    if ( dword_1C01B8064 == 1 && (!TcpipTraceFiltersExist || (*((_WORD *)v4 + 289) & 0x1000) != 0) )
    {
      v51[1] = 0LL;
      v51[0] = v4;
      Template_pqqqxxii(
        48 * v2,
        48 * v2 + v43,
        (unsigned int)v51,
        (_DWORD)v4,
        4,
        v10,
        v2,
        TimerTable[v41 + 3],
        TimerTable[v41 + 2],
        TimerTable[48 * (unsigned int)v2 + 5 + v43],
        TimerTable[48 * (unsigned int)v2 + 8 + v43]);
    }
  }
  v20 = NetioAllocateAndReferenceNetBufferListNetBufferMdlAndData(
          TcpSendNetBufferListPool,
          260LL,
          21LL,
          8LL,
          TcpSendDatagramsComplete,
          0LL);
  *(_QWORD *)v3 = v20;
  if ( !v20 )
  {
    if ( v3 != &v47 )
      return;
    SpinLock = v4;
LABEL_55:
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    return;
  }
  if ( (unsigned __int8)NetioNcmFastCheckIsAoAcCapable(v22, v21) )
    *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)v3 + 16LL) + 10LL)
              + *(_QWORD *)(*(_QWORD *)v3 + 16LL)
              + 16LL) = 0LL;
  v23 = *(_QWORD *)(*(_QWORD *)v3 + 8LL);
  *(_QWORD *)(*(_QWORD *)v3 + 208LL) = *((unsigned int *)v4 + 14);
  if ( v4[79] )
    QoSFlowHandle = QimInspectQueryQoSFlowHandle();
  else
    QoSFlowHandle = 0LL;
  *(_QWORD *)(*(_QWORD *)v3 + 168LL) = QoSFlowHandle;
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
    TcpipTransferActivityIDToNBL(*(_QWORD *)v3, v4, 24LL);
  v25 = *(_QWORD *)(v23 + 8);
  v26 = *((_DWORD *)v4 + 31) - 1;
  if ( (*(_BYTE *)(v25 + 10) & 5) != 0 )
    v27 = *(char **)(v25 + 24);
  else
    v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v25, 0, MmCached, 0LL, 0, 0x40000000u);
  v28 = &v27[*(unsigned int *)(v23 + 16)];
  v29 = (unsigned int)TcpComputeTcbRcvWnd(v4) >> *((_BYTE *)v4 + 577);
  *(_WORD *)v28 = *((_WORD *)v4 + 56);
  if ( v29 > 0xFFFF )
    LOWORD(v29) = -1;
  *((_WORD *)v28 + 1) = *((_WORD *)v4 + 57);
  *((_DWORD *)v28 + 1) = _byteswap_ulong(v26);
  *((_DWORD *)v28 + 2) = _byteswap_ulong(*((_DWORD *)v4 + 79));
  v30 = TcpTcbEcnFlags(v4, v26, 1LL);
  *((_DWORD *)v28 + 4) = 0;
  v28[20] = 0;
  v28[13] = v30 | 0x10;
  *((_WORD *)v28 + 7) = __ROR2__(v29, 8);
  v28[12] = 80;
  TcpTcbEcnCodepoint(v31, v26, 1LL, v23 + 80);
  v32 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  ++*(_DWORD *)(v32 + *(_QWORD *)(v4[2] + 128) + 40);
  if ( v3 == &v47 )
  {
    v33 = v4[82];
    if ( v33 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 152LL))(v4[82]);
    _InterlockedAdd((volatile signed __int32 *)v4 + 26, 1u);
    KeReleaseSpinLockFromDpcLevel(v4);
    v34 = *(_QWORD **)v3;
    v35 = v4[2];
    memset(&v50[1], 0, 0xC8uLL);
    v50[3] = v4[80];
    LOWORD(v50[7]) = 6;
    v50[1] = v4[79];
    v50[4] = v4[3];
    v36 = *((unsigned __int16 *)v4 + 87);
    v50[2] = v4 + 14;
    HIDWORD(v50[6]) = v36;
    v50[9] = 0LL;
    HIDWORD(v50[8]) = 0;
    HIDWORD(v50[7]) = 21;
    v50[5] = v33;
    do
    {
      v37 = v34;
      v50[0] = v34;
      if ( v34[20] )
      {
        LOWORD(v50[6]) = -1;
      }
      else
      {
        LOWORD(v50[6]) = 16;
        LOWORD(v50[8]) = 0;
      }
      v34 = (_QWORD *)*v34;
      *v37 = 0LL;
      (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v35 + 48) + 16LL))(*(_QWORD *)(v35 + 40), v50);
    }
    while ( v34 );
    if ( v33 )
      (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(v4[2] + 48) + 160LL))(v33);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v4 + 29) & 1) != 0 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v4 + 60);
      }
      else
      {
        v4[60] = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v4 + 60, v38);
      }
    }
  }
}
