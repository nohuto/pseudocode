/*
 * XREFs of TcpPreValidatedReceive @ 0x1C0041A80
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C003F120 (TcpNlClientReceiveDatagrams.c)
 *     IppDeliverListToProtocol @ 0x1C004BFC0 (IppDeliverListToProtocol.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C00522D0 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpFlushDelay @ 0x1C003F390 (TcpFlushDelay.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     Template_qqqqqxxiq @ 0x1C00C3548 (Template_qqqqqxxiq.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     TcpEncodeIpHash @ 0x1C011ED70 (TcpEncodeIpHash.c)
 *     WPP_SF_Dd @ 0x1C01233D4 (WPP_SF_Dd.c)
 */

char *__fastcall TcpPreValidatedReceive(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // r15
  _QWORD *v6; // rsi
  __int64 v7; // r12
  __int64 v8; // rcx
  _DWORD *v9; // rax
  char *v10; // r14
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK v12; // rdi
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // rtt
  LONGLONG v17; // r11
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rbx
  unsigned __int16 v21; // dx
  unsigned __int16 v22; // ax
  unsigned __int64 v23; // rbx
  bool v24; // zf
  BOOL v25; // edi
  unsigned int v26; // r8d
  _QWORD *v27; // rdi
  unsigned __int16 v28; // r13
  _QWORD *v29; // rbx
  unsigned __int16 v30; // r15
  unsigned __int16 *v31; // rcx
  _QWORD *v32; // rdx
  _QWORD *v33; // r8
  __int64 v34; // rdx
  __int64 v35; // rax
  char v36; // al
  _QWORD *v37; // rdx
  __int16 v38; // di
  __int16 v39; // bp
  __int64 v40; // rbx
  char *v41; // rsi
  signed __int32 v42; // edi
  KSPIN_LOCK *v43; // rbx
  char *result; // rax
  __int64 v45; // rax
  __int64 v46; // r12
  int v47; // ebp
  __int64 v48; // r8
  int v49; // ebp
  int v50; // eax
  __int64 v51; // r9
  __int64 v52; // rax
  PKSPIN_LOCK v53; // rbp
  int v54; // ecx
  char v55; // r12
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v57; // rbx
  KSPIN_LOCK *v58; // r14
  unsigned __int64 v59; // rbx
  unsigned __int64 v60; // rbx
  __int16 v61; // ax
  KSPIN_LOCK v62; // r14
  int v63; // eax
  __int16 v64; // cx
  int v65; // eax
  __int64 v66; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v68; // r8d
  int v69; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v71; // rbp
  __int64 v72; // r13
  int v73; // edx
  signed __int32 v74; // eax
  int v75; // eax
  __int16 v76; // ax
  int v77; // ecx
  __int64 v78; // rcx
  __int64 v79; // r9
  __int64 v80; // rdx
  unsigned int v81; // [rsp+60h] [rbp-88h]
  LARGE_INTEGER v82; // [rsp+68h] [rbp-80h]
  __int64 v83; // [rsp+68h] [rbp-80h]
  unsigned __int64 v84; // [rsp+70h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-70h] BYREF
  _QWORD *v86; // [rsp+80h] [rbp-68h]
  char *v87; // [rsp+88h] [rbp-60h]
  __int64 v88; // [rsp+90h] [rbp-58h]
  unsigned __int64 v89; // [rsp+98h] [rbp-50h]
  unsigned __int16 v91; // [rsp+F8h] [rbp+10h] BYREF
  unsigned __int16 v92; // [rsp+100h] [rbp+18h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a1;
  v5 = (unsigned int)v3;
  v6 = a2;
  v81 = v3;
  v7 = a3;
  v8 = 24 * v3;
  v86 = a2;
  v9 = qword_1C01D01E0;
  v10 = (char *)ReceiveDpcTable + v8;
  v88 = v8;
  v84 = v5;
  *((_DWORD *)v10 + 5) = 1;
  v87 = v10;
  ++v9[16 * (unsigned __int64)(unsigned int)v5];
  v89 = (unsigned __int64)(unsigned int)v5 << 6;
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = &TimerTable[51 * v5];
    v12 = MEMORY[0xFFFFF78000000008];
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = PerformanceFrequency;
    v15 = v13;
    v16 = 1000000 * HIDWORD(v13.QuadPart);
    v17 = v16 / PerformanceFrequency.QuadPart;
    v18 = ((v16 % PerformanceFrequency.QuadPart) << 32) + 1000000LL * v13.LowPart;
    if ( PerformanceFrequency.QuadPart == 2343752 )
      v19 = v18 / 0x23C348;
    else
      v19 = v18 / PerformanceFrequency.QuadPart;
    v20 = v19 + (v17 << 32);
    if ( v11 )
    {
      v21 = *((_WORD *)v11 + 16);
      if ( v21 )
        v22 = v21 - 1;
      else
        v22 = 2;
      if ( (__int64)(v11[v22 + 5] - v15.QuadPart) > 0 )
        v11[v21 + 5] = v11[v22 + 5];
      else
        v11[v21 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v22 + 11] - v20) > 0 )
      {
        v11[v21 + 11] = v11[v22 + 11];
        v20 = v11[v22 + 11];
      }
      else
      {
        v11[v21 + 11] = v20;
      }
      v11[v21 + 8] = v14.QuadPart;
      v11[v21 + 14] = v12;
      *((_WORD *)v11 + 16) = (unsigned __int16)(*((_WORD *)v11 + 16) + 1) % 3;
    }
    v11[2] = v20;
    v11[3] = v12;
    v4 = a1;
  }
  else
  {
    v20 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v23 = v20 / 0x3E8;
  *((_DWORD *)v10 + 1) = v23;
  v24 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v25 = !v24;
  if ( v24 || *((_WORD *)v10 + 7) )
  {
    if ( (*((_DWORD *)v10 + 3) & 1) != v25 && v24 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids, 0LL);
      }
      v69 = v23 + 10;
      if ( !v69 )
        v69 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v71 = 0LL;
        v72 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[v71], v69);
          v71 += 51LL;
          --v72;
        }
        while ( v72 );
        v4 = a1;
      }
    }
    do
    {
      v73 = *((_DWORD *)v10 + 4);
      v74 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01CF020, 0);
      *((_DWORD *)v10 + 4) = v74;
      v26 = TcpMpcb[2 * (v74 & 1) + 1];
    }
    while ( v73 != v74 );
  }
  else
  {
    v26 = 0;
  }
  *((_WORD *)v10 + 7) = v26;
  *((_DWORD *)v10 + 3) ^= (v25 ^ (unsigned __int8)*((_DWORD *)v10 + 3)) & 1;
  *((_DWORD *)v10 + 2) = v26;
  if ( SynAttackInProgress )
  {
    v75 = SynDropRate;
    if ( v26 > SynDropRate )
      v75 = v26;
    *((_DWORD *)v10 + 2) = v75;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_fa65c868e25336cd2129d457d1d0feb6_Traceguids,
      *((unsigned int *)v10 + 1));
  }
  v27 = 0LL;
  v28 = 0;
  v29 = v6;
  *(_QWORD *)(*(_QWORD *)(v4 + 128) + (v5 << 7) + 24) += v7;
  if ( v6 )
  {
    v30 = 0;
    while ( 1 )
    {
      v31 = (unsigned __int16 *)v29[9];
      if ( !v31 )
      {
        v27 = 0LL;
        v29[10] = 0LL;
        goto LABEL_33;
      }
      if ( !v27 || v30 != *v31 || v28 != v31[1] || v27[4] != v29[4] )
        break;
      v32 = (_QWORD *)v29[3];
      v33 = (_QWORD *)v27[3];
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        if ( v33[1] != v32[1] || *v33 != *v32 )
          break;
      }
      else if ( *(_DWORD *)v33 != *(_DWORD *)v32 )
      {
        break;
      }
      v29[10] = 0LL;
LABEL_33:
      v29 = (_QWORD *)*v29;
      if ( !v29 )
      {
        v6 = v86;
        LODWORD(v10) = (_DWORD)v87;
        v5 = v84;
        goto LABEL_35;
      }
    }
    v28 = v31[1];
    v27 = v29;
    v30 = *v31;
    v34 = v29[1];
    if ( (unsigned __int8)*(_DWORD *)(v34 + 216) != 1 )
      goto LABEL_58;
    if ( (*(_DWORD *)(v34 + 216) & 0x1200) != 0 )
    {
      v35 = *(unsigned int *)(v34 + 208) | 0x80000000LL;
LABEL_32:
      v29[10] = v35;
      goto LABEL_33;
    }
    if ( (*(_DWORD *)(v34 + 216) & 0x500) != 0 )
    {
      v52 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v34 + 208), v30, v28, a1);
    }
    else
    {
LABEL_58:
      v45 = v29[4];
      v46 = v29[3];
      v91 = v31[1];
      v92 = v30;
      if ( *(_QWORD *)(v45 + 48) )
        v47 = *(_DWORD *)(v45 + 48);
      else
        v47 = RtlComputeToeplitzHash(
                &TcpToeplitzHashContext,
                **(_QWORD **)(v45 + 16),
                *(unsigned __int16 *)(a1 + 72),
                *(unsigned __int16 *)(a1 + 72));
      v48 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v46, v48, 0LL) ^ v47;
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v92, 2LL, 32LL);
        v51 = 34LL;
      }
      else
      {
        v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v46, v48, 0LL) ^ v47;
        v50 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v92, 2LL, 8LL);
        v51 = 10LL;
      }
      v52 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v91, 2LL, v51) ^ v50 ^ v49;
    }
    v35 = v52 | 0x80000000LL;
    goto LABEL_32;
  }
LABEL_35:
  v36 = 0;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  if ( v6 )
  {
    do
    {
      v40 = v6[9];
      if ( v40 )
      {
        if ( v6[10] )
        {
          if ( v37 )
            TcpMatchReceive(a1, (_DWORD)v37, (_DWORD)v6, (_DWORD)v10, v38, v39, v36);
          v38 = *(_WORD *)(v40 + 2);
          v37 = v6;
          v39 = *(_WORD *)v40;
          v36 = *(_BYTE *)(v40 + 13);
        }
        else
        {
          v36 |= *(_BYTE *)(v40 + 13);
        }
      }
      else if ( v37 )
      {
        TcpMatchReceive(a1, (_DWORD)v37, (_DWORD)v6, (_DWORD)v10, v38, v39, v36);
        v37 = 0LL;
        v36 = 0;
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
    v5 = v84;
    if ( v37 )
      TcpMatchReceive(a1, (_DWORD)v37, 0, (_DWORD)v10, v38, v39, v36);
  }
  v41 = (char *)ReceiveDpcTable + v88;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v88 + 20) & 4) != 0 )
  {
    v42 = *((_DWORD *)v41 + 1) + 100;
    if ( *((_DWORD *)v41 + 1) == -100 )
      v42 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v42, 0) )
    {
      v53 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v53[1] & 8) != 0 )
      {
        v54 = *((_DWORD *)v53 + 87);
        v55 = 0;
        if ( v42 && (!v54 || v42 - v54 < 0) )
        {
          *((_DWORD *)v53 + 87) = v42;
          v55 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v57 = MEMORY[0xFFFFF78000000008];
          v58 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v58[3] )
          {
            v58[2] = TcpConvertPerformanceCounterToMicroseconds(
                       &TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v58[3] = v57;
          }
          v59 = v58[2];
        }
        else
        {
          v59 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v60 = v59 / 0x3E8;
        if ( !v55 )
        {
          if ( !v42
            || (__int64)(10000 * (v42 - (unsigned __int64)(unsigned int)v60)) >= (__int64)(v53[19]
                                                                                         - v53[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_69;
          }
          ++*((_DWORD *)v53 + 42);
        }
        v61 = *((_WORD *)v53 + 4);
        if ( (v61 & 2) == 0 )
        {
          if ( (v61 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_69;
            }
            v78 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v79 = (char *)v53
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v53 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v80 = 11LL;
          }
          else
          {
            *((_WORD *)v53 + 4) = v61 | 4;
            *((_DWORD *)v53 + 87) = v60 + 10;
            if ( (_DWORD)v60 == -10 )
              *((_DWORD *)v53 + 87) = 1;
            v62 = v53[18];
            LOBYTE(v82.LowPart) = 0;
            v63 = *((_DWORD *)v53 + 87);
            if ( v63 )
            {
              v64 = *((_WORD *)v53 + 4);
              if ( (v64 & 1) != 0 )
                *((_WORD *)v53 + 4) = v64 & 0xFFFE;
              v65 = v63 - v60;
              if ( v65 <= 0 )
                v83 = 1LL;
              else
                v83 = 10000LL * v65;
              v66 = v83 + MEMORY[0xFFFFF78000000008];
              v82.QuadPart = -v83;
              v53[20] = v82.QuadPart;
              v53[18] = v66;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v24 = (v53[1] & 8) == 0;
              v53[19] = UnbiasedInterruptTime;
              if ( v24 )
                v68 = 100;
              else
                v68 = 1;
              KeSetTimerEx((PKTIMER)(v53 + 31), v82, v68, (PKDPC)(v53 + 23));
            }
            else
            {
              v76 = *((_WORD *)v53 + 4);
              if ( (v76 & 1) == 0 )
              {
                *((_WORD *)v53 + 4) = v76 | 1;
                KeCancelTimer((PKTIMER)(v53 + 31));
              }
            }
            if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x40000) != 0 )
            {
              v77 = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                v77,
                ((char *)v53 - (char *)TimerTable) / 408,
                (*((unsigned __int8 *)v53 + 8) >> 3) & 1,
                1,
                v77,
                ((char *)v53 - (char *)TimerTable) / 408,
                v60,
                *((_DWORD *)v53 + 87),
                v62,
                v53[18],
                v82.QuadPart,
                (v53[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_69;
            }
            v78 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v79 = (char *)v53
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v53 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v80 = 10LL;
          }
          WPP_SF_Dd(
            v78,
            v80,
            &WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
            ((unsigned __int64)v79 >> 63) + (v79 >> 8),
            v60);
        }
      }
LABEL_69:
      KeReleaseSpinLockFromDpcLevel(v53);
    }
  }
  v43 = &TimerTable[51 * v5];
  if ( ++*((_DWORD *)v43 + 99) == 500 )
  {
    *((_BYTE *)v43 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v43 + 23), (PVOID)v5, 0LL, 0LL);
    *((_BYTE *)v43 + 404) = 0;
    *((_DWORD *)v43 + 99) = 0;
  }
  if ( (*((_DWORD *)v41 + 5) & 2) == 0 )
    --*(_DWORD *)((char *)qword_1C01D01E0 + v89);
  result = (char *)*((unsigned int *)v41 + 5);
  if ( ((unsigned __int8)result & 2) == 0 )
    result = TcpFlushDelay(v81, *((unsigned int *)v41 + 1));
  *((_DWORD *)v41 + 5) = 0;
  return result;
}
