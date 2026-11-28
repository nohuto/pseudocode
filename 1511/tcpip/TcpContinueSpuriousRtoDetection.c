/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00AECC4
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C00058EC (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpUpdatePathInfoTcb @ 0x1C000A7F0 (TcpUpdatePathInfoTcb.c)
 *     TcpCcmNotifyEvent @ 0x1C0046FC4 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C009FA2C (InetSendDatagramsOnPathAf.c)
 *     TcpUpdateTcbSend @ 0x1C00AEC48 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00AF0F4 (TcpTerminateSpuriousRtoDetection.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00AF1EC (NlppIsCachedPathInformationValid.c)
 *     TcpLocateTcbSend @ 0x1C00B02FC (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C0117474 (Template_pq.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(__int64 a1, int a2)
{
  __int64 v2; // r13
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rdi
  unsigned __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  char v10; // r12
  __int64 v11; // r8
  unsigned __int64 v12; // rbx
  __int16 v14; // ax
  unsigned int v15; // r10d
  int v16; // edx
  int v17; // r9d
  unsigned int v18; // edi
  int *v19; // rdx
  _QWORD *v20; // rdi
  __int64 v21; // rbx
  __int16 v22; // ax
  __int64 v23; // rcx
  int v24; // [rsp+28h] [rbp-69h]
  unsigned __int8 v25; // [rsp+78h] [rbp-19h] BYREF
  signed __int32 v26; // [rsp+7Ch] [rbp-15h] BYREF
  int v27[10]; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+A8h] [rbp+17h] BYREF

  LODWORD(v2) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[48 * v2];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds((__int64)&TimerTable[48 * v2], MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = *(unsigned __int16 *)(a1 + 120);
  v25 = 0;
  v9 = (v8 >> 9) & 3;
  v10 = 0;
  v11 = *(unsigned int *)(*(_QWORD *)(a1 + 688) + 8LL);
  v12 = v7 / 0x3E8;
  if ( *(_DWORD *)(a1 + 124) - (int)v11 >= 0 )
    goto LABEL_6;
  v14 = v8 ^ (v8 ^ ((((unsigned __int16)v8 >> 9) - 1) << 9)) & 0x600;
  *(_WORD *)(a1 + 120) = v14;
  if ( (v14 & 0x600) == 0x400 )
  {
    if ( a2 )
      goto LABEL_6;
  }
  else
  {
    v22 = *(_WORD *)(a1 + 552);
    if ( v22 && (v22 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 140LL);
    if ( (*(_BYTE *)(a1 + 567) & 7) == 2 )
    {
      TcpCcmNotifyEvent(a1, 7, 0, 0, v24, 1);
    }
    else
    {
      *(_DWORD *)(a1 + 192) = *(_DWORD *)(a1 + 168) * *(unsigned __int16 *)(a1 + 558);
      *(_DWORD *)(a1 + 196) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 12LL);
    }
    v23 = *(_QWORD *)(a1 + 688);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    v10 = 1;
    *(_DWORD *)v23 = *(_DWORD *)(a1 + 124);
    if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
      ++*(_DWORD *)(v23 + 64);
    }
    if ( dword_1C01B8064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v23 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v28[0] = a1;
          v28[1] = 0LL;
          Template_pq(v23, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v28, a1);
        }
      }
    }
    TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 132));
    if ( a2 )
      return 0;
  }
  if ( !(unsigned __int8)NlppIsCachedPathInformationValid(*(unsigned int *)(a1 + 652), *(_QWORD *)(a1 + 24)) )
  {
    TcpUpdatePathInfoTcb(a1);
    v15 = 0;
  }
  v16 = *(_DWORD *)(a1 + 168);
  v17 = *(_DWORD *)(a1 + 132);
  v11 = *(unsigned int *)(a1 + 124);
  v18 = 2 * v16;
  if ( (int)v11 + *(_DWORD *)(a1 + 264) - 2 * v16 - v17 < 0 || (int)(v11 + *(_DWORD *)(a1 + 152) - v18 - v17) < 0 )
  {
    if ( (int)v11 + *(_DWORD *)(a1 + 264) - v17 - v16 < 0
      || (v18 = *(_DWORD *)(a1 + 168), (int)v11 + *(_DWORD *)(a1 + 152) - v17 - v16 < 0) )
    {
      v18 = v15;
    }
  }
  LOWORD(v26) = v15;
  if ( v18 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          27LL,
          &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
          a1,
          v18,
          v17);
      }
      v27[0] = *(_DWORD *)(a1 + 132);
      TcpLocateTcbSend(a1, 0LL, v27);
      v19 = v27;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          26LL,
          &WPP_bccf33d8074e3ac5b6d333320b62a0a2_Traceguids,
          a1,
          v18,
          *(_DWORD *)(a1 + 128));
      }
      v19 = 0LL;
    }
    v20 = (_QWORD *)TcpBeginTcbSend(a1, v19, v18, 16, &v26, &v25, v2, v12);
    if ( v20 )
    {
      v21 = *(_QWORD *)(a1 + 656);
      if ( v21 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 656));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
      InetSendDatagramsOnPathAf(
        *(_QWORD *)(a1 + 16),
        v20,
        0LL,
        0,
        *(_QWORD *)(a1 + 640),
        *(_QWORD *)(a1 + 24),
        v21,
        6,
        *(_QWORD *)(a1 + 632),
        a1 + 112,
        v25,
        16,
        v26 & 2,
        *(_WORD *)(a1 + 174));
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v21);
      return 1;
    }
  }
  if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
  {
LABEL_6:
    TcpTerminateSpuriousRtoDetection(a1, v9, v11);
    return 0;
  }
  if ( !v10 )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  return 1;
}
