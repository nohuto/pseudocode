/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C009DCCC
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpLocateTcbSend @ 0x1C002ECD8 (TcpLocateTcbSend.c)
 *     InetSendDatagramsOnPathAf @ 0x1C002EF24 (InetSendDatagramsOnPathAf.c)
 *     NlppIsCachedPathInformationValid @ 0x1C004F704 (NlppIsCachedPathInformationValid.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpCcmNotifyEvent @ 0x1C00530E0 (TcpCcmNotifyEvent.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpUpdateTcbSend @ 0x1C009E254 (TcpUpdateTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0pq @ 0x1C011DD80 (McTemplateK0pq.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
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
  int v16; // r8d
  int v17; // r9d
  unsigned int v18; // edi
  int *v19; // rdx
  _QWORD *v20; // rsi
  __int64 v21; // rdi
  __int16 v22; // ax
  _DWORD *v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-79h]
  unsigned __int8 v25; // [rsp+88h] [rbp-19h] BYREF
  __int16 v26; // [rsp+8Ch] [rbp-15h] BYREF
  int v27[10]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v28[2]; // [rsp+B8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *(_WORD *)(a1 + 120);
  v7 = MicrosecondCount;
  v8 = ((unsigned __int64)MicrosecondCount * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v9 = *(_QWORD *)(a1 + 712);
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
    v22 = *(_WORD *)(a1 + 584);
    if ( v22 && (v22 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 128LL);
    TcpCcmNotifyEvent(a1, 7LL, 0, 0, v24, 1);
    v23 = *(_DWORD **)(a1 + 712);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    v11 = 1;
    *v23 = *(_DWORD *)(a1 + 124);
    if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL) + 64LL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
    {
      v28[0] = a1;
      v28[1] = 0LL;
      McTemplateK0pq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT,
        v28,
        a1,
        *(_DWORD *)(a1 + 128));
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
  if ( v17 + *(_DWORD *)(a1 + 280) - 2 * v15 - v16 < 0 || (int)(v17 + *(_DWORD *)(a1 + 148) - v18 - v16) < 0 )
  {
    if ( v17 + *(_DWORD *)(a1 + 280) - v15 - v16 < 0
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          23LL,
          &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids,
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
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          22LL,
          &WPP_7d41b8c52a03318aeebd45715e4189eb_Traceguids,
          a1,
          v18,
          *(_DWORD *)(a1 + 128));
      }
      v19 = 0LL;
    }
    v20 = (_QWORD *)TcpBeginTcbSend(a1, v19, v18, 16, &v26, &v25, LockArray_high, v12, 0LL);
    if ( v20 )
    {
      v21 = *(_QWORD *)(a1 + 680);
      if ( v21 )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 152LL))(*(_QWORD *)(a1 + 680));
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
      InetSendDatagramsOnPathAf(
        *(_QWORD *)(a1 + 16),
        v20,
        0LL,
        0,
        *(_QWORD *)(a1 + 672),
        *(_QWORD *)(a1 + 24),
        v21,
        6,
        *(_QWORD *)(a1 + 664),
        a1 + 112,
        v25,
        16,
        v26 & 2,
        *(_WORD *)(a1 + 170),
        *(_DWORD *)(a1 + 272));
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
