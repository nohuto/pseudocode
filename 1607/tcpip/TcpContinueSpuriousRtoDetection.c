/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 * Callees:
 *     TcpLocateTcbSend @ 0x1C0006CB8 (TcpLocateTcbSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     NlppIsCachedPathInformationValid @ 0x1C0038E20 (NlppIsCachedPathInformationValid.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00415D0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     InetSendDatagramsOnPathAf @ 0x1C0082374 (InetSendDatagramsOnPathAf.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C00BD0D0 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C011ABDC (Template_pq.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int LockArray_high; // r14d
  __int64 MicrosecondCount; // rax
  unsigned __int16 v6; // cx
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r15d
  char v11; // r12
  unsigned __int64 v12; // rsi
  __int16 v14; // ax
  int v15; // edx
  int v16; // r9d
  int v17; // r8d
  unsigned int v18; // ebx
  int *v19; // rdx
  _QWORD *v20; // rsi
  __int64 v21; // rbx
  __int16 v22; // ax
  __int64 v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-69h]
  unsigned __int8 v25; // [rsp+78h] [rbp-19h] BYREF
  __int16 v26; // [rsp+7Ch] [rbp-15h] BYREF
  _DWORD v27[10]; // [rsp+80h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+A8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *(_WORD *)(a1 + 120);
  v7 = MicrosecondCount;
  v8 = ((unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = *(_QWORD *)(a1 + 688);
  v10 = (v6 >> 9) & 3;
  v25 = 0;
  v11 = 0;
  v12 = (v8 + ((unsigned __int64)(v7 - v8) >> 1)) >> 9;
  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(v9 + 8) >= 0 )
    goto LABEL_2;
  v14 = v6 ^ (v6 ^ (((v6 >> 9) - 1) << 9)) & 0x600;
  *(_WORD *)(a1 + 120) = v14;
  if ( (v14 & 0x600) == 0x400 )
  {
    if ( a2 )
      goto LABEL_2;
  }
  else
  {
    v22 = *(_WORD *)(a1 + 560);
    if ( v22 && (v22 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 144LL);
    TcpCcmNotifyEvent(a1, 7u, 0, 0, v24, 1);
    v23 = *(_QWORD *)(a1 + 688);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    v11 = 1;
    *(_DWORD *)v23 = *(_DWORD *)(a1 + 124);
    if ( (*(_BYTE *)(a1 + 560) & 4) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
      ++*(_DWORD *)(v23 + 64);
    }
    if ( dword_1C01C9064 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v23 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v28[0] = a1;
          v28[1] = 0LL;
          Template_pq(v23, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v28, a1, *(_DWORD *)(a1 + 128));
        }
      }
    }
    TcpUpdateTcbSend(a1, *(unsigned int *)(a1 + 132));
    if ( a2 )
      return 0;
  }
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 172), *(_DWORD **)(a1 + 24)) )
    TcpUpdatePathInfoTcb(a1, 0LL);
  v15 = *(_DWORD *)(a1 + 164);
  v16 = *(_DWORD *)(a1 + 132);
  v17 = *(_DWORD *)(a1 + 124);
  v18 = 2 * v15;
  if ( v17 + *(_DWORD *)(a1 + 264) - 2 * v15 - v16 < 0 || (int)(v17 + *(_DWORD *)(a1 + 148) - v18 - v16) < 0 )
  {
    if ( v17 + *(_DWORD *)(a1 + 264) - v15 - v16 < 0
      || (v18 = *(_DWORD *)(a1 + 164), v17 + *(_DWORD *)(a1 + 148) - v15 - v16 < 0) )
    {
      v18 = 0;
    }
  }
  v26 = 0;
  if ( v18 )
  {
    if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_eb771888b8783b968364e6a968f83b69_Traceguids,
          a1,
          v18,
          v16);
      }
      v27[0] = *(_DWORD *)(a1 + 132);
      TcpLocateTcbSend(a1, 0LL, (__int64)v27);
      v19 = v27;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDD(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_eb771888b8783b968364e6a968f83b69_Traceguids,
          a1,
          v18,
          *(_DWORD *)(a1 + 128));
      }
      v19 = 0LL;
    }
    v20 = (_QWORD *)TcpBeginTcbSend(a1, v19, v18, 16, &v26, (char *)&v25, LockArray_high, v12, 0LL);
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
        *(_QWORD *)(a1 + 648),
        *(_QWORD *)(a1 + 24),
        v21,
        6,
        *(_QWORD *)(a1 + 640),
        a1 + 112,
        v25,
        16,
        v26 & 2,
        *(_WORD *)(a1 + 170));
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v21);
      return 1;
    }
  }
  if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
  {
LABEL_2:
    TcpTerminateSpuriousRtoDetection(a1, v10);
    return 0;
  }
  if ( !v11 )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  return 1;
}
