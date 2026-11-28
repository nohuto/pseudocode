/*
 * XREFs of TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpLocateTcbSack @ 0x1C00038D0 (TcpLocateTcbSack.c)
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpSackRetransmitTcbSend @ 0x1C002E3A8 (TcpSackRetransmitTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpFastRetransmitTcbSend @ 0x1C009EEB8 (TcpFastRetransmitTcbSend.c)
 *     TcpLimitedTransmitTcbSend @ 0x1C009F918 (TcpLimitedTransmitTcbSend.c)
 *     TcpAllocateRecoveryTcb @ 0x1C00A1968 (TcpAllocateRecoveryTcb.c)
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x1C00A23EC (TcpCheckAndThrottleInitialCwndTcb.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqq @ 0x1C011FFC8 (McTemplateK0pqq.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqq @ 0x1C01200D0 (McTemplateK0pqqqq.c)
 */

void __fastcall TcpTcbProcessDuplicateAcknowledgement(unsigned __int16 *Arg0, char a2)
{
  unsigned __int16 v3; // bx
  __int16 v5; // cx
  char v6; // al
  __int64 v7; // rdx
  unsigned __int8 v8; // r8
  int v9; // eax
  unsigned int LockArray_high; // edi
  int v11; // ebx
  unsigned __int64 MicrosecondCount; // rax
  unsigned int v13; // edx
  int v14; // r9d
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // rcx
  unsigned int v21; // eax
  __int64 v22; // rcx
  int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  __int64 v26; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v27[2]; // [rsp+48h] [rbp-1h] BYREF
  GUID Activity; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v29[2]; // [rsp+68h] [rbp+1Fh] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp+2Fh] BYREF

  v3 = Arg0[60];
  TcpCcmNotifyEvent((_DWORD)Arg0, 4, 1, *((_DWORD *)Arg0 + 31));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (Arg0[305] & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
  {
    v27[0] = Arg0;
    v27[1] = 0LL;
    McTemplateK0pqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_DATA_TRANSFER_DUP_ACK,
      (unsigned int)v27,
      (_DWORD)Arg0,
      *((_DWORD *)Arg0 + 48),
      *((_DWORD *)Arg0 + 49),
      1,
      *((_DWORD *)Arg0 + 31));
  }
  v5 = (Arg0[60] >> 9) & 3;
  if ( !v5 )
    goto LABEL_6;
  if ( (*((_BYTE *)Arg0 + 601) & 4) == 0 )
    goto LABEL_56;
  if ( v5 == 3 )
    goto LABEL_8;
  if ( !a2
    || (v22 = *((_QWORD *)Arg0 + 89),
        v23 = *(_DWORD *)(v22 + 8),
        v26 = *(_QWORD *)(v22 + 24),
        TcpLocateTcbSack((__int64)Arg0, v23, &v26))
    || *(_QWORD *)v26
    || *(_DWORD *)(*((_QWORD *)Arg0 + 89) + 8LL) - *(_DWORD *)(v26 + 12) <= 0 )
  {
LABEL_56:
    TcpTerminateSpuriousRtoDetection(Arg0, (Arg0[60] >> 9) & 3);
LABEL_6:
    v6 = 0;
    goto LABEL_7;
  }
  v6 = TcpContinueSpuriousRtoDetection((int)Arg0);
LABEL_7:
  if ( v6 )
    return;
LABEL_8:
  v7 = *((_QWORD *)Arg0 + 89);
  if ( v7 && *((_DWORD *)Arg0 + 31) - *(_DWORD *)v7 < 0 )
  {
    if ( (Arg0[60] & 0x600) != 0 || (v3 & 0x600) != 0x400 )
      goto LABEL_21;
    v9 = TcpComputeRtoTcbSendInternal(Arg0, 0LL);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = v9;
    MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
    TcpStartTimerTcbAndTraceInternal((_DWORD)Arg0, 0, v11, MicrosecondCount / 0x3E8, LockArray_high, 0);
    *((_DWORD *)Arg0 + 29) |= 0x10000u;
    v13 = LockArray_high;
    goto LABEL_25;
  }
  v8 = *((_BYTE *)Arg0 + 160);
  if ( v8 < 3u )
  {
    if ( v7 )
    {
      if ( (*((_BYTE *)Arg0 + 601) & 4) == 0 )
        goto LABEL_26;
      if ( *((_DWORD *)Arg0 + 31) - *(_DWORD *)(v7 + 52) < 0 )
      {
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (Arg0[305] & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          *(_QWORD *)&Activity.Data1 = Arg0;
          *(_QWORD *)Activity.Data4 = 0LL;
          McTemplateK0pqqq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_EARLY_RETRANSMIT_EVENT,
            &Activity,
            Arg0,
            *((_DWORD *)Arg0 + 31),
            *(_DWORD *)(v7 + 52),
            v8);
        }
        v14 = *((_DWORD *)Arg0 + 31);
        *((_BYTE *)Arg0 + 160) = 3;
        TcpCcmNotifyEvent((_DWORD)Arg0, 4, 1, v14);
        goto LABEL_32;
      }
    }
    if ( (*((_BYTE *)Arg0 + 601) & 4) != 0 && !a2 )
      goto LABEL_21;
LABEL_26:
    TcpLimitedTransmitTcbSend((int)Arg0);
    return;
  }
  if ( v8 != 3 )
  {
    if ( (*((_BYTE *)Arg0 + 601) & 4) != 0 && (*((_DWORD *)Arg0 + 29) & 0x8000000) != 0 )
    {
      TcpSackRetransmitTcbSend((PKSPIN_LOCK)Arg0);
      return;
    }
    *((_DWORD *)Arg0 + 29) |= 0x10000u;
    v13 = HIDWORD(KeGetPcr()[1].LockArray);
LABEL_25:
    TcpTcbDelay((__int64)Arg0, v13);
LABEL_21:
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)Arg0);
    return;
  }
LABEL_32:
  if ( TcpAllocateRecoveryTcb(Arg0) )
  {
    v15 = *((_DWORD *)Arg0 + 31);
    v16 = *((_QWORD *)Arg0 + 89);
    *((_DWORD *)Arg0 + 29) |= 0x8000000u;
    *(_DWORD *)(v16 + 4) = v15;
    *(_DWORD *)(*((_QWORD *)Arg0 + 89) + 8LL) = *((_DWORD *)Arg0 + 33);
    *(_DWORD *)(*((_QWORD *)Arg0 + 89) + 44LL) = *((_DWORD *)Arg0 + 33) - *((_DWORD *)Arg0 + 31);
  }
  if ( (Arg0[292] & 2) != 0 )
  {
    v17 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL);
    if ( *(_DWORD *)(v17 + 88) != -1 )
    {
      *(_DWORD *)(v17 + 28) += *((_DWORD *)Arg0 + 48);
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 32LL) += *(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86)
                                                                                              + 16LL)
                                                                                  + 88LL);
      ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 24LL);
    }
    *(_BYTE *)(*(_QWORD *)(*((_QWORD *)Arg0 + 86) + 16LL) + 44LL) = 1;
  }
  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
  {
    v24 = *((_DWORD *)Arg0 + 48);
    v25 = *((_DWORD *)Arg0 + 49);
    if ( v24 >= v25 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) != 1 )
        goto LABEL_43;
      if ( TcpipTraceFiltersExist && (Arg0[305] & 0x200) == 0 )
        goto LABEL_40;
      v29[0] = Arg0;
      v29[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_SLOW_START_TO_CONG_AVOIDANCE,
        (unsigned int)v29,
        (_DWORD)Arg0,
        v24,
        v25);
    }
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
  {
LABEL_40:
    if ( (!TcpipTraceFiltersExist || (Arg0[305] & 0x200) != 0) && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v30[0] = Arg0;
      v30[1] = 0LL;
      McTemplateK0pqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_LOSS_RECOVERY_ENTRY,
        (unsigned int)v30,
        (_DWORD)Arg0,
        *((_DWORD *)Arg0 + 31),
        *((_DWORD *)Arg0 + 33));
    }
  }
LABEL_43:
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*((unsigned int *)Arg0 + 43), *((_QWORD *)Arg0 + 3)) )
    TcpUpdatePathInfoTcb(Arg0, 0LL);
  TcpCheckAndThrottleInitialCwndTcb(Arg0);
  if ( (Arg0[292] & 4) != 0 )
  {
    v18 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 8LL);
    v19 = *((_DWORD *)Arg0 + 49);
    if ( v19 > *(_DWORD *)(v18 + 76) )
      *(_DWORD *)(v18 + 76) = v19;
    v20 = *(_QWORD *)(*((_QWORD *)Arg0 + 86) + 8LL);
    v21 = *((_DWORD *)Arg0 + 49);
    if ( v21 < *(_DWORD *)(v20 + 80) )
      *(_DWORD *)(v20 + 80) = v21;
  }
  TcpFastRetransmitTcbSend((int)Arg0);
}
