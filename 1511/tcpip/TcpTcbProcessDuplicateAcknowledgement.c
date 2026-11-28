/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C006F638 (TcpLimitedTransmitTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00AF0F4 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00AF2E8 (TcpFastRetransmitTcbSend.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00AFD60 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C00B043C (TcpLocateTcbSack.c)
 *     Template_pqq @ 0x1C00BC9CC (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqqqq @ 0x1C011769C (Template_pqqqq.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(_DWORD *SpinLock, char a2, __int64 a3)
{
  int v4; // edi
  __int16 v6; // cx
  char v7; // al
  _DWORD *v8; // rdx
  unsigned __int8 v9; // al
  KSPIN_LOCK *v10; // rcx
  KSPIN_LOCK v11; // rcx
  int v12; // eax
  _DWORD *v13; // rdx
  unsigned int v14; // edi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // dx
  unsigned int v17; // r9d
  unsigned int v18; // r8d
  unsigned int v19; // ecx
  unsigned int v20; // edx
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned __int64 v25; // r8
  unsigned int v26; // ecx
  int v27; // r8d
  KSPIN_LOCK v28; // rcx
  __int64 v29; // rdx
  int v30; // eax
  unsigned int LockArray_high; // edi
  int v32; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v34; // edx
  PVOID PoolWithTag; // rax
  __int64 v36; // rcx
  _DWORD *ErrorLogEntry; // rax
  _DWORD *v38; // rdi
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int64 v41; // rcx
  unsigned int v42; // eax
  int v43; // [rsp+20h] [rbp-49h]
  __int64 v44; // [rsp+28h] [rbp-41h]
  __int64 v45; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v46[2]; // [rsp+58h] [rbp-11h] BYREF
  __int128 v47; // [rsp+68h] [rbp-1h] BYREF
  __int128 v48; // [rsp+78h] [rbp+Fh] BYREF
  _QWORD v49[2]; // [rsp+88h] [rbp+1Fh] BYREF

  v4 = (*((unsigned __int16 *)SpinLock + 60) >> 9) & 3;
  if ( (*((_BYTE *)SpinLock + 567) & 7) == 2 )
  {
    TcpCcmNotifyEvent((__int64)SpinLock, 4, 1, SpinLock[31], v43, 0);
  }
  else if ( dword_1C01B8064 == 1
         && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
         && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v48 = (unsigned __int64)SpinLock;
    Template_pqqqq(
      4096,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)&v48,
      (_DWORD)SpinLock,
      SpinLock[48],
      SpinLock[49],
      1,
      SpinLock[31]);
  }
  v6 = (*((_WORD *)SpinLock + 60) >> 9) & 3;
  if ( !v6 )
    goto LABEL_7;
  if ( (SpinLock[142] & 4) == 0 )
    goto LABEL_70;
  if ( v6 == 3 )
    goto LABEL_9;
  if ( !a2
    || (v28 = *((_QWORD *)SpinLock + 86),
        v29 = *(unsigned int *)(v28 + 8),
        v45 = *(_QWORD *)(v28 + 16),
        TcpLocateTcbSack(SpinLock, v29, &v45))
    || *(_QWORD *)v45
    || *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 8LL) - *(_DWORD *)(v45 + 12) <= 0 )
  {
LABEL_70:
    TcpTerminateSpuriousRtoDetection(SpinLock, (*((unsigned __int16 *)SpinLock + 60) >> 9) & 3, a3);
LABEL_7:
    v7 = 0;
    goto LABEL_8;
  }
  v7 = TcpContinueSpuriousRtoDetection((int)SpinLock);
LABEL_8:
  if ( v7 )
    return;
LABEL_9:
  v8 = (_DWORD *)*((_QWORD *)SpinLock + 86);
  if ( v8 && SpinLock[31] - *v8 < 0 )
  {
    if ( (SpinLock[30] & 0x600) != 0 || v4 != 2 )
      goto LABEL_21;
    LOBYTE(v8) = 1;
    v30 = TcpComputeRtoTcbSend(SpinLock, v8);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v32 = v30;
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((_DWORD)SpinLock, 0, v32, MicrosecondCount / 0x3E8, LockArray_high, 0);
    SpinLock[29] |= 0x10000u;
    v34 = LockArray_high;
LABEL_73:
    TcpTcbDelay((__int64)SpinLock, v34);
LABEL_21:
    v10 = (KSPIN_LOCK *)SpinLock;
LABEL_22:
    KeReleaseSpinLockFromDpcLevel(v10);
    return;
  }
  v9 = *((_BYTE *)SpinLock + 164);
  if ( v9 < 3u )
  {
    v10 = (KSPIN_LOCK *)SpinLock;
    if ( (SpinLock[142] & 4) == 0 || a2 )
    {
      TcpLimitedTransmitTcbSend((int)SpinLock);
      return;
    }
    goto LABEL_22;
  }
  if ( v9 != 3 )
  {
    if ( (SpinLock[142] & 4) != 0 && (SpinLock[29] & 0x8000000) != 0 )
    {
      TcpSackRetransmitTcbSend((int)SpinLock);
      return;
    }
    if ( (*((_BYTE *)SpinLock + 567) & 7) != 2 )
      SpinLock[48] += SpinLock[42];
    SpinLock[29] |= 0x10000u;
    v34 = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_73;
  }
  if ( !v8 )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x65526354u);
    *((_QWORD *)SpinLock + 86) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      **((_DWORD **)SpinLock + 86) = SpinLock[31];
      *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 44LL) = SpinLock[31];
    }
  }
  v11 = *((_QWORD *)SpinLock + 86);
  if ( v11 )
  {
    v12 = SpinLock[31];
    SpinLock[29] |= 0x8000000u;
    *(_DWORD *)(v11 + 4) = v12;
    *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 8LL) = SpinLock[33];
    LODWORD(v11) = SpinLock[33] - SpinLock[31];
    *(_DWORD *)(*((_QWORD *)SpinLock + 86) + 36LL) = v11;
  }
  if ( (SpinLock[138] & 2) != 0 )
  {
    ++**(_DWORD **)(*((_QWORD *)SpinLock + 83) + 16LL);
    v36 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL);
    if ( *(_DWORD *)(v36 + 100) != -1 )
    {
      *(_DWORD *)(v36 + 40) += SpinLock[48];
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL) + 44LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83)
                                                                                                  + 16LL)
                                                                                      + 100LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL) + 36LL);
    }
    v11 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 16LL);
    *(_BYTE *)(v11 + 56) = 1;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    LODWORD(v11) = SpinLock[48];
    if ( (unsigned int)v11 >= SpinLock[49] )
    {
      if ( dword_1C01B8064 != 1 )
        goto LABEL_32;
      if ( TcpipTraceFiltersExist && (*((_WORD *)SpinLock + 289) & 0x1000) == 0 )
        goto LABEL_29;
      LODWORD(v44) = SpinLock[49];
      v46[0] = SpinLock;
      v46[1] = 0LL;
      Template_pqq(v11, (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE, (unsigned int)v46, (_DWORD)SpinLock, v11, v44);
    }
  }
  if ( dword_1C01B8064 == 1 )
  {
LABEL_29:
    if ( (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 289) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v47 = (unsigned __int64)SpinLock;
      LODWORD(v44) = SpinLock[33];
      Template_pqq(v11, (unsigned int)&TCP_LOSS_RECOVERY_ENTRY, (unsigned int)&v47, (_DWORD)SpinLock, SpinLock[31], v44);
    }
  }
LABEL_32:
  v13 = (_DWORD *)*((_QWORD *)SpinLock + 3);
  if ( v13[7] != SpinLock[163] || v13[6] != *(_DWORD *)(**(_QWORD **)(*(_QWORD *)v13 + 8LL) + 4LL) )
    TcpUpdatePathInfoTcb((__int64)SpinLock);
  v14 = HIDWORD(KeGetPcr()[1].LockArray);
  v15 = *((_WORD *)SpinLock + 279);
  if ( v15 > 4u && SpinLock[49] == -1 )
  {
    v23 = SpinLock[48];
    v24 = 2 * v15 * SpinLock[42];
    if ( v23 <= v24 )
    {
      if ( dword_1C01B8064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v24 = 4096, (*((_WORD *)SpinLock + 289) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
          {
            v49[0] = SpinLock;
            v49[1] = 0LL;
            Template_pqqqqqq(
              v24,
              (unsigned int)&TCP_INITIAL_CWND_ADJUSTED,
              (unsigned int)v49,
              (_DWORD)SpinLock,
              v23,
              4,
              0,
              0,
              0,
              0);
          }
        }
      }
      *((_WORD *)SpinLock + 279) = 4;
      if ( (unsigned int)_InterlockedIncrement(&TcpPerfImpactedConnections) >= 0xA )
      {
        KeAcquireSpinLockAtDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        v25 = TcpQueryMicrosecondCount(v14, 0) / 0x3E8uLL;
        if ( TcpPerfImpactedConnectionLogTickCount
          && (int)v25 - TcpPerfImpactedConnectionLogTickCount >= 0
          && (int)v25 - TcpPerfImpactedConnectionLogTickCount - 86400000 < 0 )
        {
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
        }
        else
        {
          TcpPerfImpactedConnectionLogTickCount = v25;
          KeReleaseSpinLockFromDpcLevel(&TcpPerfImpactedConnectionSpinLock);
          ErrorLogEntry = IoAllocateErrorLogEntry(TcpipDeviceObject, 0x30u);
          v38 = ErrorLogEntry;
          if ( ErrorLogEntry )
          {
            memset(ErrorLogEntry, 0, 0x30uLL);
            v38[3] = -2147479418;
            IoWriteErrorLogEntry(v38);
          }
          _InterlockedExchange(&TcpPerfImpactedConnections, 0);
        }
      }
    }
  }
  if ( (*((_BYTE *)SpinLock + 567) & 7) != 2 )
  {
    if ( SpinLock[31] - SpinLock[162] > 0 )
    {
      v16 = *((_WORD *)SpinLock + 279);
      if ( v16 <= 4u )
        goto LABEL_38;
      v26 = SpinLock[38];
      v27 = SpinLock[42];
      if ( SpinLock[48] < v26 )
        v26 = SpinLock[48];
      if ( v26 >> 1 >= v27 * (unsigned int)v16 )
      {
LABEL_38:
        v17 = SpinLock[48];
        v18 = SpinLock[38];
        v19 = v18;
        if ( v17 < v18 )
          v19 = SpinLock[48];
        v20 = v16 * SpinLock[42];
        if ( v20 <= v19 >> 1 )
        {
          v21 = SpinLock[38];
          if ( v17 < v18 )
            v21 = SpinLock[48];
          v20 = v21 >> 1;
        }
        SpinLock[49] = v20;
      }
      else
      {
        SpinLock[49] = 4 * v27;
      }
      SpinLock[48] = SpinLock[49];
      SpinLock[162] = SpinLock[33] - 1;
      v22 = SpinLock[145];
      if ( (v22 & 0x8000) != 0 )
        SpinLock[145] = v22 | 0x20000;
    }
    SpinLock[48] += 3 * SpinLock[42];
  }
  if ( (SpinLock[138] & 4) != 0 )
  {
    v39 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 8LL);
    v40 = SpinLock[49];
    if ( v40 > *(_DWORD *)(v39 + 76) )
      *(_DWORD *)(v39 + 76) = v40;
    v41 = *(_QWORD *)(*((_QWORD *)SpinLock + 83) + 8LL);
    v42 = SpinLock[49];
    if ( v42 < *(_DWORD *)(v41 + 80) )
      *(_DWORD *)(v41 + 80) = v42;
  }
  TcpFastRetransmitTcbSend((int)SpinLock);
}
