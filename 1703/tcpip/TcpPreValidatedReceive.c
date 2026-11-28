/*
 * XREFs of TcpPreValidatedReceive @ 0x1C0023D50
 * Callers:
 *     TcpNlClientReceiveDatagrams @ 0x1C0003B70 (TcpNlClientReceiveDatagrams.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C0022230 (TcpNlClientReceivePreValidatedDatagrams.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C0022250 (TcpFlushDelay.c)
 *     TcpMatchReceive @ 0x1C00244F0 (TcpMatchReceive.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     Template_qqqqqxxiq @ 0x1C00BE610 (Template_qqqqqxxiq.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 *     TcpEncodeIpHash @ 0x1C011D3A4 (TcpEncodeIpHash.c)
 *     WPP_SF_Dd @ 0x1C012279C (WPP_SF_Dd.c)
 */

char *__fastcall TcpPreValidatedReceive(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  unsigned __int64 v5; // r15
  _QWORD *v6; // rsi
  __int64 v7; // r12
  __int64 v8; // rcx
  char *v9; // rax
  char *v10; // r14
  KSPIN_LOCK *v11; // rbp
  KSPIN_LOCK v12; // rdi
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // r8
  LARGE_INTEGER v15; // rcx
  unsigned __int64 v16; // rbx
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // ax
  unsigned __int64 v19; // rbx
  bool v20; // zf
  BOOL v21; // edi
  unsigned int v22; // r8d
  _QWORD *v23; // rdi
  unsigned __int16 v24; // r13
  _QWORD *v25; // rbx
  unsigned __int16 v26; // r15
  unsigned __int16 *v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rax
  char v30; // al
  _QWORD *v31; // rdx
  __int16 v32; // di
  __int16 v33; // bp
  __int64 v34; // rbx
  char *v35; // rsi
  signed __int32 v36; // edi
  KSPIN_LOCK *v37; // rbx
  char *result; // rax
  _QWORD *v39; // rdx
  _QWORD *v40; // r8
  __int64 v41; // rax
  __int64 v42; // r12
  int v43; // ebp
  __int64 v44; // r8
  int v45; // ebp
  int v46; // eax
  __int64 v47; // r9
  __int64 v48; // rax
  PKSPIN_LOCK v49; // rbp
  int v50; // ecx
  char v51; // r12
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v53; // rbx
  KSPIN_LOCK *v54; // r14
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rbx
  __int16 v57; // ax
  KSPIN_LOCK v58; // r14
  int v59; // eax
  __int16 v60; // cx
  int v61; // eax
  __int64 v62; // rax
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v64; // r8d
  unsigned int v65; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v67; // rbp
  __int64 v68; // r13
  int v69; // edx
  signed __int32 v70; // ecx
  int v71; // eax
  __int16 v72; // ax
  int v73; // ecx
  __int64 v74; // rcx
  __int64 v75; // r9
  __int64 v76; // rdx
  unsigned int v77; // [rsp+64h] [rbp-84h]
  LARGE_INTEGER v78; // [rsp+68h] [rbp-80h]
  __int64 v79; // [rsp+68h] [rbp-80h]
  unsigned __int64 v80; // [rsp+70h] [rbp-78h]
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-70h] BYREF
  char *v82; // [rsp+80h] [rbp-68h]
  __int64 v83; // [rsp+88h] [rbp-60h]
  unsigned __int64 v84; // [rsp+90h] [rbp-58h]
  unsigned __int16 v87; // [rsp+100h] [rbp+18h] BYREF
  unsigned __int16 v88; // [rsp+108h] [rbp+20h] BYREF

  LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = a1;
  v5 = (unsigned int)v3;
  v6 = a2;
  v77 = v3;
  v7 = a3;
  v8 = 24 * v3;
  v80 = v5;
  v9 = (char *)qword_1C01E5298;
  v10 = (char *)ReceiveDpcTable + v8;
  v83 = v8;
  v82 = v10;
  *((_DWORD *)v10 + 5) = 1;
  v84 = (unsigned __int64)(unsigned int)v5 << 6;
  ++*(_DWORD *)&v9[v84];
  if ( (TcpStartedModules & 0x100) != 0 )
  {
    v11 = &TimerTable[51 * v5];
    v12 = MEMORY[0xFFFFF78000000008];
    v13 = KeQueryPerformanceCounter(&PerformanceFrequency);
    v14 = PerformanceFrequency;
    v15 = v13;
    v16 = (((1000000 * HIDWORD(v13.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
         + 1000000LL * v13.LowPart)
        / PerformanceFrequency.QuadPart
        + ((1000000 * HIDWORD(v13.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
    if ( v11 )
    {
      v17 = *((_WORD *)v11 + 16);
      if ( v17 )
        v18 = v17 - 1;
      else
        v18 = 2;
      if ( (__int64)(v11[v18 + 5] - v15.QuadPart) > 0 )
        v11[v17 + 5] = v11[v18 + 5];
      else
        v11[v17 + 5] = v15.QuadPart;
      if ( (__int64)(v11[v18 + 11] - v16) > 0 )
      {
        v11[v17 + 11] = v11[v18 + 11];
        v16 = v11[v18 + 11];
      }
      else
      {
        v11[v17 + 11] = v16;
      }
      v11[v17 + 8] = v14.QuadPart;
      v11[v17 + 14] = v12;
      *((_WORD *)v11 + 16) = (unsigned __int16)(*((_WORD *)v11 + 16) + 1) % 3u;
    }
    v11[2] = v16;
    v11[3] = v12;
    v4 = a1;
  }
  else
  {
    v16 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
  }
  v19 = v16 / 0x3E8;
  *((_DWORD *)v10 + 1) = v19;
  v20 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
  v21 = !v20;
  if ( v20 || *((_WORD *)v10 + 7) )
  {
    if ( (*((_DWORD *)v10 + 3) & 1) != v21 && v20 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids, 0LL);
      }
      v65 = v19 + 10;
      if ( !v65 )
        v65 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v67 = 0LL;
        v68 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick(&TimerTable[v67], v65);
          v67 += 51LL;
          --v68;
        }
        while ( v68 );
        v4 = a1;
      }
    }
    do
    {
      v69 = *((_DWORD *)v10 + 4);
      v70 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E4080, 0);
      *((_DWORD *)v10 + 4) = v70;
      v22 = TcpMpcb[2 * (v70 & 1) + 1];
    }
    while ( v69 != v70 );
  }
  else
  {
    v22 = 0;
  }
  *((_WORD *)v10 + 7) = v22;
  *((_DWORD *)v10 + 3) = v21 | *((_DWORD *)v10 + 3) & 0xFFFFFFFE;
  *((_DWORD *)v10 + 2) = v22;
  if ( SynAttackInProgress )
  {
    v71 = SynDropRate;
    if ( v22 > SynDropRate )
      v71 = v22;
    *((_DWORD *)v10 + 2) = v71;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 6u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      10LL,
      &WPP_fa65c868e25336cd2129d457d1d0feb6_Traceguids,
      *((unsigned int *)v10 + 1));
  }
  v23 = 0LL;
  v24 = 0;
  v25 = v6;
  *(_QWORD *)(*(_QWORD *)(v4 + 128) + (v5 << 7) + 24) += v7;
  if ( v6 )
  {
    v26 = 0;
    while ( 1 )
    {
      v27 = (unsigned __int16 *)v25[9];
      if ( !v27 )
      {
        v23 = 0LL;
        v25[10] = 0LL;
        goto LABEL_25;
      }
      if ( v23 && v26 == *v27 && v24 == v27[1] && v23[4] == v25[4] )
      {
        v39 = (_QWORD *)v25[3];
        v40 = (_QWORD *)v23[3];
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v40[1] == v39[1] && *v40 == *v39 )
          {
LABEL_52:
            v25[10] = 0LL;
            goto LABEL_25;
          }
        }
        else if ( *(_DWORD *)v40 == *(_DWORD *)v39 )
        {
          goto LABEL_52;
        }
      }
      v24 = v27[1];
      v23 = v25;
      v26 = *v27;
      v28 = v25[1];
      if ( (unsigned __int8)*(_DWORD *)(v28 + 216) != 1 )
        goto LABEL_55;
      if ( (*(_DWORD *)(v28 + 216) & 0x1200) == 0 )
        break;
      v29 = *(unsigned int *)(v28 + 208) | 0x80000000LL;
LABEL_24:
      v25[10] = v29;
LABEL_25:
      v25 = (_QWORD *)*v25;
      if ( !v25 )
      {
        v6 = a2;
        LODWORD(v10) = (_DWORD)v82;
        v5 = v80;
        goto LABEL_27;
      }
    }
    if ( (*(_DWORD *)(v28 + 216) & 0x500) != 0 )
    {
      v48 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v28 + 208), v26, v24, a1);
    }
    else
    {
LABEL_55:
      v41 = v25[4];
      v42 = v25[3];
      v88 = v27[1];
      v87 = v26;
      if ( *(_QWORD *)(v41 + 48) )
        v43 = *(_DWORD *)(v41 + 48);
      else
        v43 = RtlComputeToeplitzHash(
                &TcpToeplitzHashContext,
                **(_QWORD **)(v41 + 16),
                *(unsigned __int16 *)(a1 + 72),
                *(unsigned __int16 *)(a1 + 72));
      v44 = *(unsigned __int16 *)(a1 + 72);
      if ( *(_WORD *)(a1 + 24) == 23 )
      {
        v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v44, 0LL) ^ v43;
        v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v87, 2LL, 32LL);
        v47 = 34LL;
      }
      else
      {
        v45 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v42, v44, 0LL) ^ v43;
        v46 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v87, 2LL, 8LL);
        v47 = 10LL;
      }
      v48 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v88, 2LL, v47) ^ v46 ^ v45;
    }
    v29 = v48 | 0x80000000LL;
    goto LABEL_24;
  }
LABEL_27:
  v30 = 0;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  if ( v6 )
  {
    do
    {
      v34 = v6[9];
      if ( v34 )
      {
        if ( v6[10] )
        {
          if ( v31 )
            TcpMatchReceive(a1, (_DWORD)v31, (_DWORD)v6, (_DWORD)v10, v32, v33, v30);
          v32 = *(_WORD *)(v34 + 2);
          v31 = v6;
          v33 = *(_WORD *)v34;
          v30 = *(_BYTE *)(v34 + 13);
        }
        else
        {
          v30 |= *(_BYTE *)(v34 + 13);
        }
      }
      else if ( v31 )
      {
        TcpMatchReceive(a1, (_DWORD)v31, (_DWORD)v6, (_DWORD)v10, v32, v33, v30);
        v31 = 0LL;
        v30 = 0;
      }
      v6 = (_QWORD *)*v6;
    }
    while ( v6 );
    v5 = v80;
    if ( v31 )
      TcpMatchReceive(a1, (_DWORD)v31, 0, (_DWORD)v10, v32, v33, v30);
  }
  v35 = (char *)ReceiveDpcTable + v83;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v83 + 20) & 4) != 0 )
  {
    v36 = *((_DWORD *)v35 + 1) + 100;
    if ( *((_DWORD *)v35 + 1) == -100 )
      v36 = 1;
    if ( !_InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v36, 0) )
    {
      v49 = TimerTable;
      KeAcquireSpinLockAtDpcLevel(TimerTable);
      if ( (v49[1] & 8) != 0 )
      {
        v50 = *((_DWORD *)v49 + 87);
        v51 = 0;
        if ( v36 && (!v50 || v36 - v50 < 0) )
        {
          *((_DWORD *)v49 + 87) = v36;
          v51 = 1;
        }
        LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
        if ( (TcpStartedModules & 0x100) != 0 )
        {
          v53 = MEMORY[0xFFFFF78000000008];
          v54 = &TimerTable[51 * LockArray_high];
          if ( MEMORY[0xFFFFF78000000008] != v54[3] )
          {
            v54[2] = TcpConvertPerformanceCounterToMicroseconds(
                       &TimerTable[51 * LockArray_high],
                       MEMORY[0xFFFFF78000000008]);
            v54[3] = v53;
          }
          v55 = v54[2];
        }
        else
        {
          v55 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
        }
        v56 = v55 / 0x3E8;
        if ( !v51 )
        {
          if ( !v36
            || (__int64)(10000 * (v36 - (unsigned __int64)(unsigned int)v56)) >= (__int64)(v49[19]
                                                                                         - v49[20]
                                                                                         - KeQueryUnbiasedInterruptTime()) )
          {
            goto LABEL_65;
          }
          ++*((_DWORD *)v49 + 42);
        }
        v57 = *((_WORD *)v49 + 4);
        if ( (v57 & 2) == 0 )
        {
          if ( (v57 & 4) != 0 )
          {
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_65;
            }
            v74 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v75 = (char *)v49
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v49 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v76 = 11LL;
          }
          else
          {
            *((_WORD *)v49 + 4) = v57 | 4;
            *((_DWORD *)v49 + 87) = v56 + 10;
            if ( (_DWORD)v56 == -10 )
              *((_DWORD *)v49 + 87) = 1;
            v58 = v49[18];
            LOBYTE(v78.LowPart) = 0;
            v59 = *((_DWORD *)v49 + 87);
            if ( v59 )
            {
              v60 = *((_WORD *)v49 + 4);
              if ( (v60 & 1) != 0 )
                *((_WORD *)v49 + 4) = v60 & 0xFFFE;
              v61 = v59 - v56;
              if ( v61 <= 0 )
                v79 = 1LL;
              else
                v79 = 10000LL * v61;
              v62 = v79 + MEMORY[0xFFFFF78000000008];
              v78.QuadPart = -v79;
              v49[20] = v78.QuadPart;
              v49[18] = v62;
              UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
              v20 = (v49[1] & 8) == 0;
              v49[19] = UnbiasedInterruptTime;
              if ( v20 )
                v64 = 100;
              else
                v64 = 1;
              KeSetTimerEx((PKTIMER)(v49 + 31), v78, v64, (PKDPC)(v49 + 23));
            }
            else
            {
              v72 = *((_WORD *)v49 + 4);
              if ( (v72 & 1) == 0 )
              {
                *((_WORD *)v49 + 4) = v72 | 1;
                KeCancelTimer((PKTIMER)(v49 + 31));
              }
            }
            if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x40000) != 0 )
            {
              v73 = HIDWORD(KeGetPcr()[1].LockArray);
              Template_qqqqqxxiq(
                v73,
                ((char *)v49 - (char *)TimerTable) / 408,
                (*((unsigned __int16 *)v49 + 4) >> 3) & 1,
                1,
                v73,
                ((char *)v49 - (char *)TimerTable) / 408,
                v56,
                *((_DWORD *)v49 + 87),
                v58,
                v49[18],
                v78.QuadPart,
                (v49[1] & 8) != 0);
            }
            if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
              || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
            {
              goto LABEL_65;
            }
            v74 = *((_QWORD *)WPP_GLOBAL_Control + 3);
            v75 = (char *)v49
                - (char *)TimerTable
                + ((unsigned __int128)(((char *)v49 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
            v76 = 10LL;
          }
          WPP_SF_Dd(
            v74,
            v76,
            &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
            ((unsigned __int64)v75 >> 63) + (v75 >> 8),
            v56);
        }
      }
LABEL_65:
      KeReleaseSpinLockFromDpcLevel(v49);
    }
  }
  v37 = &TimerTable[51 * v5];
  if ( ++*((_DWORD *)v37 + 99) == 500 )
  {
    *((_BYTE *)v37 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v37 + 23), (PVOID)v5, 0LL, 0LL);
    *((_BYTE *)v37 + 404) = 0;
    *((_DWORD *)v37 + 99) = 0;
  }
  if ( (*((_DWORD *)v35 + 5) & 2) == 0 )
    --*(_DWORD *)((char *)qword_1C01E5298 + v84);
  result = (char *)*((unsigned int *)v35 + 5);
  if ( ((unsigned __int8)result & 2) == 0 )
    result = TcpFlushDelay(v77, *((unsigned int *)v35 + 1));
  *((_DWORD *)v35 + 5) = 0;
  return result;
}
