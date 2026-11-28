/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C0097188 (TcpLimitedTransmitTcbSend.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B0188 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpSackRetransmitTcbSend @ 0x1C00B0258 (TcpSackRetransmitTcbSend.c)
 *     TcpLocateTcbSack @ 0x1C00B0844 (TcpLocateTcbSack.c)
 *     TcpFastRetransmitTcbSend @ 0x1C00B088C (TcpFastRetransmitTcbSend.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00B95F8 (TcpAllocateRecoveryTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00BC364 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     Template_pqq @ 0x1C00C08F4 (Template_pqq.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqq @ 0x1C011AD9C (Template_pqqq.c)
 *     Template_pqqqq @ 0x1C011AE28 (Template_pqqqq.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(unsigned __int16 *SpinLock, char a2)
{
  unsigned __int16 v3; // bx
  __int16 v5; // cx
  char v6; // al
  _DWORD *v7; // r8
  char v8; // dl
  int v9; // ecx
  KSPIN_LOCK *v10; // rcx
  KSPIN_LOCK v11; // rcx
  int v12; // eax
  int v13; // edx
  KSPIN_LOCK v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // r9d
  unsigned int v17; // eax
  unsigned int LockArray_high; // edi
  unsigned int v19; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v21; // edx
  __int64 v22; // rcx
  unsigned int v23; // r8d
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  unsigned int v27; // eax
  int v28; // [rsp+20h] [rbp-78h]
  int v29; // [rsp+20h] [rbp-78h]
  __int64 v30; // [rsp+28h] [rbp-70h]
  __int64 v31; // [rsp+40h] [rbp-58h] BYREF
  _QWORD v32[2]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v33[2]; // [rsp+58h] [rbp-40h] BYREF
  __int128 v34; // [rsp+68h] [rbp-30h] BYREF
  __int128 v35; // [rsp+78h] [rbp-20h] BYREF

  v3 = SpinLock[60];
  TcpCcmNotifyEvent((__int64)SpinLock, 4u, 1u, *((_DWORD *)SpinLock + 31), v28, 0);
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v32[0] = SpinLock;
    v32[1] = 0LL;
    Template_pqqqq(
      512,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v32,
      (_DWORD)SpinLock,
      *((_DWORD *)SpinLock + 48),
      *((_DWORD *)SpinLock + 49),
      1);
  }
  v5 = SpinLock[60] & 0x600;
  if ( !v5 )
    goto LABEL_6;
  if ( (*((_BYTE *)SpinLock + 601) & 4) == 0 )
    goto LABEL_43;
  if ( v5 == 1536 )
    goto LABEL_8;
  if ( !a2
    || (v14 = *((_QWORD *)SpinLock + 89),
        v15 = *(unsigned int *)(v14 + 8),
        v31 = *(_QWORD *)(v14 + 24),
        TcpLocateTcbSack(SpinLock, v15, &v31))
    || *(_QWORD *)v31
    || *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 8LL) - *(_DWORD *)(v31 + 12) <= 0 )
  {
LABEL_43:
    TcpTerminateSpuriousRtoDetection(SpinLock, (SpinLock[60] >> 9) & 3);
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  v6 = TcpContinueSpuriousRtoDetection((int)SpinLock);
LABEL_7:
  if ( v6 )
    return;
LABEL_8:
  v7 = (_DWORD *)*((_QWORD *)SpinLock + 89);
  if ( v7 && *((_DWORD *)SpinLock + 31) - *v7 < 0 )
  {
    if ( (SpinLock[60] & 0x600) != 0 || (v3 & 0x600) != 0x400 )
      goto LABEL_25;
    v17 = TcpComputeRtoTcbSendInternal((__int64)SpinLock, 0);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v19 = v17;
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0LL, v19, MicrosecondCount / 0x3E8, LockArray_high, 0);
    *((_DWORD *)SpinLock + 29) |= 0x10000u;
    v21 = LockArray_high;
LABEL_50:
    TcpTcbDelay((__int64)SpinLock, v21);
LABEL_25:
    v10 = (KSPIN_LOCK *)SpinLock;
    goto LABEL_21;
  }
  v8 = *((_BYTE *)SpinLock + 160);
  if ( (unsigned __int8)v8 < 3u )
  {
    if ( !v7 || (*((_BYTE *)SpinLock + 601) & 4) == 0 || (v9 = v7[13], *((_DWORD *)SpinLock + 31) - v9 >= 0) )
    {
      v10 = (KSPIN_LOCK *)SpinLock;
      if ( (*((_BYTE *)SpinLock + 601) & 4) == 0 || a2 )
      {
        TcpLimitedTransmitTcbSend((int)SpinLock);
        return;
      }
LABEL_21:
      KeReleaseSpinLockFromDpcLevel(v10);
      return;
    }
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (SpinLock[305] & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v33[0] = SpinLock;
      v33[1] = 0LL;
      Template_pqqq(
        v9,
        (unsigned int)&TCP_EARLY_RETRANSMIT_EVENT,
        (unsigned int)v33,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 31),
        v7[13],
        v8);
    }
    v16 = *((_DWORD *)SpinLock + 31);
    *((_BYTE *)SpinLock + 160) = 3;
    TcpCcmNotifyEvent((__int64)SpinLock, 4u, 1u, v16, v29, 0);
  }
  else if ( v8 != 3 )
  {
    if ( (*((_BYTE *)SpinLock + 601) & 4) != 0 && (*((_DWORD *)SpinLock + 29) & 0x8000000) != 0 )
    {
      TcpSackRetransmitTcbSend((int)SpinLock);
      return;
    }
    *((_DWORD *)SpinLock + 29) |= 0x10000u;
    v21 = HIDWORD(KeGetPcr()[1].LockArray);
    goto LABEL_50;
  }
  if ( TcpAllocateRecoveryTcb(SpinLock) )
  {
    v12 = *((_DWORD *)SpinLock + 31);
    v11 = *((_QWORD *)SpinLock + 89);
    *((_DWORD *)SpinLock + 29) |= 0x8000000u;
    *(_DWORD *)(v11 + 4) = v12;
    *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 8LL) = *((_DWORD *)SpinLock + 33);
    LODWORD(v11) = *((_DWORD *)SpinLock + 33) - *((_DWORD *)SpinLock + 31);
    *(_DWORD *)(*((_QWORD *)SpinLock + 89) + 44LL) = v11;
  }
  if ( (SpinLock[292] & 2) != 0 )
  {
    v22 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL);
    if ( *(_DWORD *)(v22 + 88) != -1 )
    {
      *(_DWORD *)(v22 + 28) += *((_DWORD *)SpinLock + 48);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86)
                                                                                                  + 16LL)
                                                                                      + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL) + 24LL);
    }
    v11 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL);
    *(_BYTE *)(v11 + 44) = 1;
  }
  v13 = Microsoft_Windows_TCPIPEnableBits;
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v23 = *((_DWORD *)SpinLock + 48);
    if ( v23 >= *((_DWORD *)SpinLock + 49) )
    {
      if ( dword_1C01DE0A4 != 1 )
        goto LABEL_35;
      LOBYTE(v11) = TcpipTraceFiltersExist;
      if ( TcpipTraceFiltersExist && (SpinLock[305] & 0x200) == 0 )
        goto LABEL_32;
      LODWORD(v30) = *((_DWORD *)SpinLock + 49);
      v34 = (unsigned __int64)SpinLock;
      Template_pqq(v11, (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE, (unsigned int)&v34, (_DWORD)SpinLock, v23, v30);
      v13 = Microsoft_Windows_TCPIPEnableBits;
    }
  }
  if ( dword_1C01DE0A4 == 1 )
  {
    LOBYTE(v11) = TcpipTraceFiltersExist;
LABEL_32:
    if ( (!(_BYTE)v11 || (SpinLock[305] & 0x200) != 0) && (v13 & 0x400000) != 0 )
    {
      v35 = (unsigned __int64)SpinLock;
      LODWORD(v30) = *((_DWORD *)SpinLock + 33);
      Template_pqq(
        v11,
        (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
        (unsigned int)&v35,
        (_DWORD)SpinLock,
        *((_DWORD *)SpinLock + 31),
        v30);
    }
  }
LABEL_35:
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)SpinLock + 43), *((_QWORD *)SpinLock + 3)) )
    TcpUpdatePathInfoTcb((__int64)SpinLock, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(SpinLock);
  if ( (SpinLock[292] & 4) != 0 )
  {
    v24 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 8LL);
    v25 = *((_DWORD *)SpinLock + 49);
    if ( v25 > *(_DWORD *)(v24 + 76) )
      *(_DWORD *)(v24 + 76) = v25;
    v26 = *(_QWORD *)(*((_QWORD *)SpinLock + 86) + 8LL);
    v27 = *((_DWORD *)SpinLock + 49);
    if ( v27 < *(_DWORD *)(v26 + 80) )
      *(_DWORD *)(v26 + 80) = v27;
  }
  TcpFastRetransmitTcbSend((int)SpinLock);
}
