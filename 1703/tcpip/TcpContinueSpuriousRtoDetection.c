/*
 * XREFs of TcpContinueSpuriousRtoDetection @ 0x1C00AFD90
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 * Callees:
 *     TcpCcmNotifyEvent @ 0x1C0028BF0 (TcpCcmNotifyEvent.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     NlppIsCachedPathInformationValid @ 0x1C00973C8 (NlppIsCachedPathInformationValid.c)
 *     InetSendDatagramsOnPathAf @ 0x1C00973EC (InetSendDatagramsOnPathAf.c)
 *     TcpUpdateTcbSend @ 0x1C00AFD00 (TcpUpdateTcbSend.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B0188 (TcpTerminateSpuriousRtoDetection.c)
 *     TcpLocateTcbSend @ 0x1C00B0700 (TcpLocateTcbSend.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     Template_pq @ 0x1C01191B0 (Template_pq.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 */

char __fastcall TcpContinueSpuriousRtoDetection(__int64 a1, int a2)
{
  unsigned int LockArray_high; // r12d
  KSPIN_LOCK v5; // rbx
  KSPIN_LOCK *v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  char v10; // r13
  unsigned __int64 v11; // rbx
  __int16 v13; // ax
  _BYTE *v14; // r10
  int v15; // edx
  int v16; // r9d
  int v17; // r8d
  unsigned int v18; // esi
  int *v19; // rdx
  _QWORD *v20; // rsi
  __int64 v21; // rbx
  __int16 v22; // ax
  __int64 v23; // rcx
  int v24; // [rsp+28h] [rbp-79h]
  _BYTE *v25; // [rsp+48h] [rbp-59h]
  unsigned __int8 v26; // [rsp+88h] [rbp-19h] BYREF
  __int16 v27; // [rsp+8Ch] [rbp-15h] BYREF
  int v28[10]; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+B8h] [rbp+17h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v5 = MEMORY[0xFFFFF78000000008];
    v6 = &TimerTable[51 * LockArray_high];
    if ( MEMORY[0xFFFFF78000000008] != v6[3] )
    {
      v6[2] = TcpConvertPerformanceCounterToMicroseconds(
                (__int64)&TimerTable[51 * LockArray_high],
                MEMORY[0xFFFFF78000000008]);
      v6[3] = v5;
    }
    v7 = v6[2];
  }
  else
  {
    v7 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v8 = *(unsigned __int16 *)(a1 + 120);
  v26 = 0;
  v9 = (v8 >> 9) & 3;
  v10 = 0;
  v11 = v7 / 0x3E8;
  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(*(_QWORD *)(a1 + 712) + 8LL) >= 0 )
    goto LABEL_6;
  v13 = v8 ^ (v8 ^ ((((unsigned __int16)v8 >> 9) - 1) << 9)) & 0x600;
  *(_WORD *)(a1 + 120) = v13;
  if ( (v13 & 0x600) == 0x400 )
  {
    if ( a2 )
      goto LABEL_6;
  }
  else
  {
    v22 = *(_WORD *)(a1 + 584);
    if ( v22 && (v22 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 128LL);
    TcpCcmNotifyEvent(a1, 7u, 0, 0, v24, 1);
    v23 = *(_QWORD *)(a1 + 712);
    *(_WORD *)(a1 + 120) &= 0xF9FFu;
    v10 = 1;
    *(_DWORD *)v23 = *(_DWORD *)(a1 + 124);
    if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 8LL);
      ++*(_DWORD *)(v23 + 64);
    }
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( !TcpipTraceFiltersExist || (v23 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x200000) != 0 )
        {
          v29[0] = a1;
          v29[1] = 0LL;
          Template_pq(v23, &TCP_DATA_TRANSFER_SPURIOUS_TIMEOUT, v29, a1, *(_DWORD *)(a1 + 128));
        }
      }
    }
    TcpUpdateTcbSend(a1, *(_DWORD *)(a1 + 132));
    if ( a2 )
      return 0;
  }
  if ( !NlppIsCachedPathInformationValid(*(_DWORD *)(a1 + 172), *(_DWORD **)(a1 + 24)) )
  {
    TcpUpdatePathInfoTcb(a1, 0LL);
    v14 = 0LL;
  }
  v15 = *(_DWORD *)(a1 + 164);
  v16 = *(_DWORD *)(a1 + 132);
  v17 = *(_DWORD *)(a1 + 124);
  v18 = 2 * v15;
  if ( v17 + *(_DWORD *)(a1 + 280) - 2 * v15 - v16 < 0 || (int)(v17 + *(_DWORD *)(a1 + 148) - v18 - v16) < 0 )
  {
    if ( v17 + *(_DWORD *)(a1 + 280) - v15 - v16 < 0
      || (v18 = *(_DWORD *)(a1 + 164), v17 + *(_DWORD *)(a1 + 148) - v15 - v16 < 0) )
    {
      v18 = (unsigned int)v14;
    }
  }
  v27 = (__int16)v14;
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
          &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids,
          a1,
          v18,
          v16);
      }
      v28[0] = *(_DWORD *)(a1 + 132);
      TcpLocateTcbSend(a1, 0LL, v28);
      v19 = v28;
      v25 = 0LL;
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
          &WPP_c854ed953d403cb9a83a685edabf52f4_Traceguids,
          a1,
          v18,
          *(_DWORD *)(a1 + 128));
        v14 = 0LL;
      }
      v25 = v14;
      v19 = 0LL;
    }
    v20 = (_QWORD *)TcpBeginTcbSend(a1, v19, v18, 16, &v27, &v26, LockArray_high, v11, v25);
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
        v26,
        16,
        v27 & 2,
        *(_WORD *)(a1 + 170),
        *(_DWORD *)(a1 + 272));
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL) + 160LL))(v21);
      return 1;
    }
  }
  if ( (*(_WORD *)(a1 + 120) & 0x600) != 0 )
  {
LABEL_6:
    TcpTerminateSpuriousRtoDetection(a1, v9);
    return 0;
  }
  if ( !v10 )
    return 0;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1);
  return 1;
}
