/*
 * XREFs of TcpTailLossProbeTcbSend @ 0x1C002F094
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C002F690 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     RackSetTailTimeSlot @ 0x1C002EC7C (RackSetTailTimeSlot.c)
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     InetSendDatagramsOnPathAf @ 0x1C002EF24 (InetSendDatagramsOnPathAf.c)
 *     TcpDereferenceTcb @ 0x1C002F030 (TcpDereferenceTcb.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqqqqqc @ 0x1C012022C (McTemplateK0pqqqqqqc.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqqqqqqq @ 0x1C01203D4 (McTemplateK0pqqqqqqqq.c)
 *     McTemplateK0z @ 0x1C012099C (McTemplateK0z.c)
 */

char __fastcall TcpTailLossProbeTcbSend(int *SpinLock)
{
  unsigned __int64 v2; // r12
  KSPIN_LOCK v3; // rdx
  int v4; // eax
  int v5; // r9d
  int v6; // r8d
  unsigned __int64 v7; // r10
  char v8; // r13
  int v9; // r14d
  int v10; // esi
  int v11; // edi
  unsigned int v12; // ecx
  int v13; // ecx
  int v14; // r15d
  int v15; // r9d
  char v16; // r8
  char v17; // r11
  unsigned int v18; // edi
  __int64 v19; // rax
  __int64 v20; // r8
  _QWORD *v21; // rsi
  int v22; // eax
  __int64 v23; // rdi
  __int64 v25; // rdx
  int v26; // ecx
  char v27; // al
  unsigned int v28; // r8d
  unsigned int v29; // edx
  _DWORD *v30; // rcx
  int v31; // [rsp+28h] [rbp-99h]
  char v32; // [rsp+30h] [rbp-91h]
  int v33; // [rsp+60h] [rbp-61h]
  unsigned __int8 v34; // [rsp+88h] [rbp-39h] BYREF
  __int16 v35; // [rsp+8Ch] [rbp-35h] BYREF
  unsigned int LockArray_high; // [rsp+90h] [rbp-31h]
  int v37[10]; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v38[2]; // [rsp+C0h] [rbp-1h] BYREF
  _QWORD v39[2]; // [rsp+D0h] [rbp+Fh] BYREF
  _QWORD v40[2]; // [rsp+E0h] [rbp+1Fh] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v37[0] = 0;
  v2 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  memset(&v37[2], 0, 0x20uLL);
  v4 = SpinLock[29];
  v35 = 0;
  v34 = 0;
  if ( (v4 & 0x210000) != 0 )
    return 0;
  v5 = SpinLock[33];
  v6 = SpinLock[31];
  v7 = *((_QWORD *)SpinLock + 35);
  v8 = TcpThFlags[SpinLock[27]];
  v9 = v8 & 1;
  if ( v7 <= (unsigned int)(v5 - v6) || (v13 = SpinLock[41], v5 + v13 - SpinLock[37] - v6 > 0) )
  {
    v3 = *((_QWORD *)SpinLock + 89);
    v10 = SpinLock[31];
    v11 = SpinLock[33];
    if ( v3 )
    {
      v3 = *(_QWORD *)(v3 + 24);
      while ( v3 )
      {
        if ( *(_DWORD *)(v3 + 12) - v5 < 0 && *(_DWORD *)(v3 + 12) - v10 > 0 )
          v10 = *(_DWORD *)(v3 + 12);
        v26 = *(_DWORD *)(v3 + 8);
        v3 = *(_QWORD *)v3;
        if ( v11 - v26 < 0 )
          v11 = v26;
      }
    }
    if ( v10 - v11 >= 0 )
      return 0;
    v12 = SpinLock[41];
    if ( v11 - v10 > v12 )
      v10 = v11 - v12;
  }
  else
  {
    v11 = v13 + v5;
    v10 = SpinLock[33];
    if ( (unsigned int)(v13 + v5 - v6) > v7 + (TcpThFlags[SpinLock[27]] & 1) )
      v11 = v9 + v6 + v7;
  }
  if ( (TcpThFlags[SpinLock[27]] & 1) != 0 && (unsigned int)(v11 - v6) <= v7 )
  {
    v9 = 0;
    v8 = 0;
  }
  v14 = v11 - v10 - v9;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
  {
    v38[1] = 0LL;
    v38[0] = SpinLock;
    McTemplateK0pqqqqqqc(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v3,
      (unsigned int)v38,
      (_DWORD)SpinLock,
      v6,
      v5,
      v7,
      v10,
      v11,
      v9,
      v8);
  }
  v15 = SpinLock[33];
  if ( v11 - v15 - v9 > 0 )
  {
    TcpCcmNotifyEvent((_DWORD)SpinLock, 5, v14, v15);
    SpinLock[33] = v11 - v9;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0
      && (SpinLock[150] & 7) != 2
      && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 305) & 0x200) != 0) )
    {
      LOBYTE(v25) = 1;
      v27 = TcpComputeRtoTcbSendInternal(SpinLock, v25);
      v28 = SpinLock[133];
      v29 = SpinLock[132];
      v39[1] = 0LL;
      v33 = SpinLock[90];
      v32 = SpinLock[37];
      v31 = SpinLock[48];
      v39[0] = SpinLock;
      McTemplateK0pqqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_DATA_TRANSFER_SEND,
        (unsigned int)v39,
        (_DWORD)SpinLock,
        v31,
        v32,
        v14,
        v10,
        v29 >> 3,
        v28 >> 2,
        v27,
        v33);
    }
  }
  if ( (SpinLock[146] & 2) != 0 )
    ++*(_DWORD *)(*(_QWORD *)(*((_QWORD *)SpinLock + 86) + 16LL) + 136LL);
  if ( (*((_BYTE *)SpinLock + 605) & 0x40) != 0 )
  {
    RackSetTailTimeSlot(*((_QWORD *)SpinLock + 90), v10, (_DWORD)v2 << 10);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (TcpipTraceFiltersExist == v17 || (*((_WORD *)SpinLock + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v30 = (_DWORD *)*((_QWORD *)SpinLock + 90);
      v40[0] = SpinLock;
      v40[1] = 0LL;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v40,
        (_DWORD)SpinLock,
        3,
        *v30,
        v30[1],
        v30[2],
        v10,
        v16,
        (unsigned int)SpinLock[132] >> 3);
    }
  }
  v37[0] = v10;
  TcpLocateTcbSend((__int64)SpinLock, 0LL, (__int64)v37);
  v18 = LockArray_high;
  SpinLock[29] |= 0x200000u;
  v19 = TcpBeginTcbSend((int)SpinLock, (int)v37, (__int64)&v35, (__int64)&v34, v18, v2, 0LL);
  SpinLock[29] &= ~0x200000u;
  v21 = (_QWORD *)v19;
  *((_WORD *)SpinLock + 61) |= 0x80u;
  if ( !SpinLock[203] )
  {
    v22 = TcpComputeRtoTcbSendInternal(SpinLock, 0LL);
    SpinLock[139] += v22;
    TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, 0, v22, v2, v18, 0);
  }
  if ( !v21 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, L"Tail Loss Probe NBL (TCP)");
    return 0;
  }
  v23 = *((_QWORD *)SpinLock + 85);
  if ( v23 )
    (*(void (__fastcall **)(KSPIN_LOCK))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 152LL))(*((_QWORD *)SpinLock
                                                                                                 + 85));
  _InterlockedIncrement(SpinLock + 26);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)SpinLock);
  InetSendDatagramsOnPathAf(
    *((_QWORD *)SpinLock + 2),
    v21,
    0LL,
    0,
    *((_QWORD *)SpinLock + 84),
    *((_QWORD *)SpinLock + 3),
    v23,
    6,
    *((_QWORD *)SpinLock + 83),
    (__int64)(SpinLock + 28),
    v34,
    16,
    v35 & 2,
    *((_WORD *)SpinLock + 85),
    SpinLock[68]);
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(*((_QWORD *)SpinLock + 2) + 48LL) + 160LL))(v23);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
  TcpDereferenceTcb((__int64)SpinLock);
  return 1;
}
