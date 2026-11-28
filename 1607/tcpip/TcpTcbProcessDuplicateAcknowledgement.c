/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C0001C6C (TcpLocateTcbSack.c)
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0003144 (TcpLimitedTransmitTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0038E20 (NlppIsCachedPathInformationValid.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00BB610 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00BB834 (TcpSackRetransmitTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00BFAC0 (TcpAllocateRecoveryTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00C1BBC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     Template_pqq @ 0x1C00C5830 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     TcpQueryTickCount @ 0x1C0119138 (TcpQueryTickCount.c)
 *     TcpComputeRtoTcbSend @ 0x1C011B2C4 (TcpComputeRtoTcbSend.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011C7A4 (Template_pqqqq.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(_DWORD *SpinLock, char a2)
{
  unsigned __int64 v2; // rbp
  int v5; // ebx
  __int64 v6; // rdx
  __int16 v7; // cx
  KSPIN_LOCK v8; // rcx
  int v9; // edx
  char v10; // al
  _DWORD *v11; // r8
  int v12; // eax
  unsigned int LockArray_high; // edi
  int v14; // ebx
  int TickCount; // eax
  char v16; // dl
  int v17; // ecx
  int v18; // r9d
  KSPIN_LOCK v19; // rcx
  int v20; // eax
  __int16 v21; // ax
  unsigned int v22; // ebx
  unsigned int v23; // edi
  int TimerTcb; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  unsigned int v30; // r8d
  unsigned int v31; // r9d
  __int64 v32; // rcx
  unsigned int v33; // eax
  __int64 v34; // rcx
  unsigned int v35; // eax
  _BYTE v36[80]; // [rsp+D0h] [rbp+D0h] BYREF

  v2 = (unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL;
  v5 = (*((unsigned __int16 *)SpinLock + 60) >> 9) & 3;
  TcpCcmNotifyEvent((_DWORD)SpinLock, 4, 1, SpinLock[31]);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 8) = SpinLock;
    *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10) = 0LL;
    Template_pqqqq(
      4096,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      v2 + 8,
      (_DWORD)SpinLock,
      SpinLock[48],
      SpinLock[49],
      1,
      SpinLock[31]);
  }
  v7 = (*((_WORD *)SpinLock + 60) >> 9) & 3;
  if ( v7 )
  {
    if ( (SpinLock[144] & 4) != 0 )
    {
      if ( v7 == 3 )
        goto LABEL_17;
      if ( a2 )
      {
        v8 = *((_QWORD *)SpinLock + 86);
        v9 = *(_DWORD *)(v8 + 8);
        *(_QWORD *)v2 = *(_QWORD *)(v8 + 24);
        if ( !TcpLocateTcbSack((__int64)SpinLock, v9, (__int64 *)((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL))
          && !**(_QWORD **)v2
          && *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 8LL) - *(_DWORD *)(*(_QWORD *)v2 + 12LL) > 0 )
        {
          v10 = TcpContinueSpuriousRtoDetection((int)SpinLock);
          goto LABEL_16;
        }
      }
    }
    TcpTerminateSpuriousRtoDetection(SpinLock, (*((unsigned __int16 *)SpinLock + 60) >> 9) & 3);
  }
  v10 = 0;
LABEL_16:
  if ( v10 )
    return;
LABEL_17:
  v11 = (_DWORD *)*((_QWORD *)SpinLock + 86);
  if ( v11 && SpinLock[31] - *v11 < 0 )
  {
    if ( (SpinLock[30] & 0x600) != 0 || v5 != 2 )
      goto LABEL_23;
    v12 = TcpComputeRtoTcbSend(SpinLock);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v14 = v12;
    TickCount = TcpQueryTickCount(LockArray_high, 0LL);
    TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v14, TickCount, LockArray_high, 0);
    SpinLock[29] |= 0x10000u;
    v6 = LockArray_high;
LABEL_22:
    TcpTcbDelay(SpinLock, v6);
LABEL_23:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
    return;
  }
  v16 = *((_BYTE *)SpinLock + 160);
  if ( v16 == 3 )
    goto LABEL_42;
  if ( (unsigned __int8)v16 < 3u )
  {
    if ( !v11 || (SpinLock[144] & 4) == 0 || (v17 = v11[13], SpinLock[31] - v17 >= 0) )
    {
      if ( (SpinLock[144] & 4) != 0 && !a2 )
        goto LABEL_23;
      TcpLimitedTransmitTcbSend((PKSPIN_LOCK)SpinLock);
      return;
    }
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v17 = 4096, (*((_WORD *)SpinLock + 293) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18) = SpinLock;
          *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x20) = 0LL;
          Template_pqqq(
            v17,
            (unsigned int)&TCP_EARLY_RETRANSMIT_EVENT,
            v2 + 24,
            (_DWORD)SpinLock,
            SpinLock[31],
            v11[13],
            v16);
        }
      }
    }
    v18 = SpinLock[31];
    *((_BYTE *)SpinLock + 160) = 3;
    TcpCcmNotifyEvent((_DWORD)SpinLock, 4, 1, v18);
LABEL_42:
    if ( TcpAllocateRecoveryTcb(SpinLock) )
    {
      v20 = SpinLock[31];
      v19 = *((_QWORD *)SpinLock + 86);
      SpinLock[29] |= 0x8000000u;
      *(_DWORD *)(v19 + 4) = v20;
      *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 8LL) = SpinLock[33];
      LODWORD(v19) = SpinLock[33] - SpinLock[31];
      *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 44LL) = v19;
      v21 = *((_WORD *)SpinLock + 61);
      if ( (v21 & 0x20) != 0 )
      {
        *((_WORD *)SpinLock + 61) = v21 & 0xFFDF;
        v22 = HIDWORD(KeGetPcr()[1].LockArray);
        v23 = TcpQueryTickCount(v22, 0LL);
        TimerTcb = TcpQueryTimerTcb(SpinLock, 0LL, v23);
        v26 = SpinLock[133];
        if ( TimerTcb >= v26 )
          SpinLock[133] &= v25;
        else
          SpinLock[133] = v26 - TimerTcb;
        v27 = TcpComputeRtoTcbSend(SpinLock);
        SpinLock[133] += v27;
        TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v27, v23, v22, 0);
      }
    }
    if ( (SpinLock[140] & 2) != 0 )
    {
      ++**(_DWORD **)(*((_QWORD *)SpinLock + 83) + 16LL);
      v28 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL);
      if ( *(_DWORD *)(v28 + 100) != -1 )
      {
        *(_DWORD *)(v28 + 40) += SpinLock[48];
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL) + 44LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL)
                                                                                        + 100LL);
        ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL) + 36LL);
      }
      v19 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL);
      *(_BYTE *)(v19 + 56) = 1;
    }
    v29 = Microsoft_Windows_TCPIPEnableBits;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v30 = SpinLock[48];
      v31 = SpinLock[49];
      if ( v30 >= v31 )
      {
        if ( dword_1C01C9064 != 1 )
          goto LABEL_64;
        LOBYTE(v19) = TcpipTraceFiltersExist;
        if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 293) & 0x1000) == 0 )
          goto LABEL_60;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x30) = 0LL;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x28) = SpinLock;
        Template_pqq(v19, (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE, v2 + 40, (_DWORD)SpinLock, v30, v31);
        v29 = Microsoft_Windows_TCPIPEnableBits;
      }
    }
    if ( dword_1C01C9064 == 1 )
    {
      LOBYTE(v19) = TcpipTraceFiltersExist;
LABEL_60:
      if ( (!(_BYTE)v19 || (*((_WORD *)SpinLock + 293) & 0x1000) != 0) && (v29 & 0x400000) != 0 )
      {
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x38) = SpinLock;
        *(_QWORD *)(((unsigned __int64)v36 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
        Template_pqq(v19, (unsigned int)&TCP_LOSS_RECOVERY_ENTRY, v2 + 56, (_DWORD)SpinLock, SpinLock[31], SpinLock[33]);
      }
    }
LABEL_64:
    if ( !(unsigned __int8)NlppIsCachedPathInformationValid((unsigned int)SpinLock[43], *((_QWORD *)SpinLock + 3)) )
      TcpUpdatePathInfoTcb(SpinLock, 0LL);
    TcpCheckAndThrottleInitialCwndTcb(SpinLock);
    if ( (SpinLock[140] & 4) != 0 )
    {
      v32 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 8LL);
      v33 = SpinLock[49];
      if ( v33 > *(_DWORD *)(v32 + 76) )
        *(_DWORD *)(v32 + 76) = v33;
      v34 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 8LL);
      v35 = SpinLock[49];
      if ( v35 < *(_DWORD *)(v34 + 80) )
        *(_DWORD *)(v34 + 80) = v35;
    }
    TcpFastRetransmitTcbSend((int)SpinLock);
    return;
  }
  if ( (SpinLock[144] & 4) == 0 || (SpinLock[29] & 0x8000000) == 0 )
  {
    SpinLock[29] |= 0x10000u;
    LODWORD(v6) = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_22;
  }
  TcpSackRetransmitTcbSend((int)SpinLock);
}
