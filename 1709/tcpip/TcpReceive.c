/*
 * XREFs of TcpReceive @ 0x1C004A720
 * Callers:
 *     TcpNlClientReceivePreValidatedDatagrams @ 0x1C004A6E0 (TcpNlClientReceivePreValidatedDatagrams.c)
 *     TcpNlClientReceiveDatagrams @ 0x1C009AD90 (TcpNlClientReceiveDatagrams.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpFlushDelay @ 0x1C004DD60 (TcpFlushDelay.c)
 *     TcpValidateReceive @ 0x1C009357C (TcpValidateReceive.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011D9E8 (WPP_SF_Dd.c)
 *     TcpEncodeIpHash @ 0x1C0124868 (TcpEncodeIpHash.c)
 *     McTemplateK0qqqqqxxiq @ 0x1C0129474 (McTemplateK0qqqqqxxiq.c)
 */

__int64 __fastcall TcpReceive(__int64 a1, _QWORD *a2, unsigned int a3, char a4, unsigned int **a5)
{
  _QWORD *v5; // r12
  unsigned int v8; // ebp
  unsigned int *v9; // r15
  char *v10; // rax
  unsigned __int64 v11; // rcx
  KSPIN_LOCK v12; // rdi
  KSPIN_LOCK *v13; // r14
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER v15; // r8
  LARGE_INTEGER v16; // rcx
  unsigned __int64 v17; // rbx
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // ax
  unsigned __int64 v20; // rbx
  bool v21; // zf
  BOOL v22; // edi
  unsigned int v23; // r8d
  char v24; // r12
  _QWORD *v25; // rdi
  __int64 v26; // r8
  unsigned __int16 v27; // r14
  __int64 v28; // rbx
  _QWORD *v29; // rcx
  _QWORD *v30; // rdx
  unsigned int v31; // edi
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // r15
  unsigned __int64 v34; // rcx
  char *v35; // rsi
  signed __int32 v36; // edi
  KSPIN_LOCK *v37; // rbx
  __int64 result; // rax
  __int64 v39; // rcx
  unsigned __int16 v40; // dx
  int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rcx
  int v46; // ebx
  __int64 v47; // r8
  int v48; // ebx
  int v49; // eax
  __int64 v50; // r9
  char *v51; // rax
  unsigned __int64 v52; // rcx
  KSPIN_LOCK *v53; // rdi
  KSPIN_LOCK v54; // rbx
  unsigned __int64 v55; // rcx
  char *v56; // rax
  unsigned __int64 v57; // rcx
  KSPIN_LOCK v58; // rdi
  KSPIN_LOCK *v59; // r14
  LARGE_INTEGER v60; // rax
  LARGE_INTEGER v61; // r8
  LARGE_INTEGER v62; // rcx
  unsigned __int64 v63; // rbx
  unsigned __int16 v64; // dx
  unsigned __int16 v65; // ax
  unsigned __int64 v66; // rbx
  bool v67; // zf
  BOOL v68; // edi
  unsigned int v69; // r8d
  PKSPIN_LOCK v70; // rbp
  char v71; // r12
  int v72; // ecx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v74; // rbx
  KSPIN_LOCK *v75; // r13
  unsigned __int64 v76; // rbx
  unsigned __int64 v77; // rbx
  __int16 v78; // ax
  KSPIN_LOCK v79; // r12
  int v80; // eax
  __int16 v81; // cx
  int v82; // eax
  __int64 v83; // rax
  LARGE_INTEGER v84; // rdi
  ULONGLONG UnbiasedInterruptTime; // rax
  LONG v86; // r8d
  LARGE_INTEGER v87; // rax
  LARGE_INTEGER v88; // r9
  LARGE_INTEGER v89; // r8
  unsigned __int16 v90; // dx
  unsigned __int64 v91; // rcx
  unsigned __int16 v92; // ax
  unsigned __int16 v93; // ax
  int v94; // ebx
  signed int ActiveProcessorCount; // eax
  __int64 v96; // r14
  __int64 v97; // r12
  unsigned int v98; // edx
  signed __int32 v99; // ecx
  int v100; // eax
  int v101; // ebx
  signed int v102; // eax
  __int64 v103; // r14
  __int64 v104; // r12
  unsigned int v105; // edx
  signed __int32 v106; // ecx
  int v107; // eax
  int v108; // eax
  __int16 v109; // ax
  __int64 v110; // rcx
  __int64 v111; // r9
  __int64 v112; // rdx
  unsigned __int16 v113; // [rsp+60h] [rbp-68h] BYREF
  __int64 QuadPart; // [rsp+68h] [rbp-60h]
  LARGE_INTEGER v115; // [rsp+70h] [rbp-58h] BYREF
  LARGE_INTEGER PerformanceFrequency; // [rsp+78h] [rbp-50h] BYREF
  LARGE_INTEGER v117; // [rsp+80h] [rbp-48h] BYREF
  __int64 v118; // [rsp+88h] [rbp-40h]
  unsigned __int16 v120; // [rsp+D8h] [rbp+10h] BYREF
  PVOID DeferredContext; // [rsp+E0h] [rbp+18h]

  LODWORD(DeferredContext) = a3;
  v5 = a5;
  v8 = 0;
  if ( a5 )
  {
    v9 = *a5;
    if ( *a5 )
    {
      v51 = (char *)qword_1C01F7420;
      v52 = (unsigned __int64)*v9 << 6;
      v9[9] = 1;
      ++*(_DWORD *)&v51[v52];
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v53 = &TimerTable[51 * *v9];
        v54 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] != v53[3] )
        {
          v87 = KeQueryPerformanceCounter(&v115);
          v88 = v115;
          v89 = v87;
          v90 = *((_WORD *)v53 + 16);
          v91 = ((1000000 * HIDWORD(v87.QuadPart) / (unsigned __int64)v115.QuadPart) << 32)
              + (((1000000 * HIDWORD(v87.QuadPart) % (unsigned __int64)v115.QuadPart) << 32) + 1000000LL * v87.LowPart)
              / v115.QuadPart;
          if ( v90 )
            v92 = v90 - 1;
          else
            v92 = 2;
          if ( (__int64)(v53[v92 + 5] - v89.QuadPart) > 0 )
            v53[v90 + 5] = v53[v92 + 5];
          else
            v53[v90 + 5] = v89.QuadPart;
          if ( (__int64)(v53[v92 + 11] - v91) > 0 )
          {
            v53[v90 + 11] = v53[v92 + 11];
            v91 = v53[v92 + 11];
          }
          else
          {
            v53[v90 + 11] = v91;
          }
          v53[v90 + 8] = v88.QuadPart;
          v53[v90 + 14] = v54;
          v93 = *((_WORD *)v53 + 16) + 1;
          v53[2] = v91;
          v53[3] = v54;
          *((_WORD *)v53 + 16) = v93 % 3u;
        }
        v55 = v53[2];
      }
      else
      {
        v55 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v9[1] = v55 / 0x3E8;
    }
    else
    {
      v10 = (char *)qword_1C01F7420;
      v9 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
      v11 = (unsigned __int64)*v9 << 6;
      v9[9] = 1;
      ++*(_DWORD *)&v10[v11];
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v12 = MEMORY[0xFFFFF78000000008];
        v13 = &TimerTable[51 * *v9];
        v14 = KeQueryPerformanceCounter(&PerformanceFrequency);
        v15 = PerformanceFrequency;
        v16 = v14;
        v17 = (((1000000 * HIDWORD(v14.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32)
             + 1000000LL * v14.LowPart)
            / PerformanceFrequency.QuadPart
            + ((1000000 * HIDWORD(v14.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32);
        if ( v13 )
        {
          v18 = *((_WORD *)v13 + 16);
          if ( v18 )
            v19 = v18 - 1;
          else
            v19 = 2;
          if ( (__int64)(v13[v19 + 5] - v16.QuadPart) > 0 )
            v13[v18 + 5] = v13[v19 + 5];
          else
            v13[v18 + 5] = v16.QuadPart;
          if ( (__int64)(v13[v19 + 11] - v17) > 0 )
          {
            v13[v18 + 11] = v13[v19 + 11];
            v17 = v13[v19 + 11];
          }
          else
          {
            v13[v18 + 11] = v17;
          }
          v13[v18 + 8] = v15.QuadPart;
          v13[v18 + 14] = v12;
          *((_WORD *)v13 + 16) = (unsigned __int16)(*((_WORD *)v13 + 16) + 1) % 3u;
        }
        v13[2] = v17;
        v13[3] = v12;
      }
      else
      {
        v17 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v20 = v17 / 0x3E8;
      v9[1] = v20;
      v21 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
      v22 = !v21;
      if ( v21 || *((_WORD *)v9 + 15) )
      {
        if ( (v9[7] & 1) != v22 && v21 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids, 0LL);
          }
          v94 = v20 + 10;
          if ( !v94 )
            v94 = 1;
          ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
          if ( ActiveProcessorCount > 0 )
          {
            v96 = 0LL;
            v97 = (unsigned int)ActiveProcessorCount;
            do
            {
              TcpTimerUpdateNextExpirationTick(&TimerTable[v96], v94);
              v96 += 51LL;
              --v97;
            }
            while ( v97 );
            v5 = a5;
          }
        }
        do
        {
          v98 = v9[8];
          v99 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01F6020, 0);
          v9[8] = v99;
          v23 = TcpMpcb[2 * (v99 & 1) + 1];
        }
        while ( v98 != v99 );
      }
      else
      {
        v23 = 0;
      }
      *((_WORD *)v9 + 15) = v23;
      v9[7] = v22 | v9[7] & 0xFFFFFFFE;
      v9[6] = v23;
      if ( SynAttackInProgress )
      {
        v100 = SynDropRate;
        if ( v23 > SynDropRate )
          v100 = v23;
        v9[6] = v100;
      }
      *v5 = v9;
    }
  }
  else
  {
    v56 = (char *)qword_1C01F7420;
    v9 = (unsigned int *)((char *)ReceiveDpcTable + 64 * (unsigned __int64)a3);
    v57 = (unsigned __int64)*v9 << 6;
    v9[9] = 1;
    ++*(_DWORD *)&v56[v57];
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v58 = MEMORY[0xFFFFF78000000008];
      v59 = &TimerTable[51 * *v9];
      v60 = KeQueryPerformanceCounter(&v117);
      v61 = v117;
      v62 = v60;
      v63 = (((1000000 * HIDWORD(v60.QuadPart) % (unsigned __int64)v117.QuadPart) << 32) + 1000000LL * v60.LowPart)
          / v117.QuadPart
          + ((1000000 * HIDWORD(v60.QuadPart) / (unsigned __int64)v117.QuadPart) << 32);
      if ( v59 )
      {
        v64 = *((_WORD *)v59 + 16);
        if ( v64 )
          v65 = v64 - 1;
        else
          v65 = 2;
        if ( (__int64)(v59[v65 + 5] - v62.QuadPart) > 0 )
          v59[v64 + 5] = v59[v65 + 5];
        else
          v59[v64 + 5] = v62.QuadPart;
        if ( (__int64)(v59[v65 + 11] - v63) > 0 )
        {
          v59[v64 + 11] = v59[v65 + 11];
          v63 = v59[v65 + 11];
        }
        else
        {
          v59[v64 + 11] = v63;
        }
        v59[v64 + 8] = v61.QuadPart;
        v59[v64 + 14] = v58;
        *((_WORD *)v59 + 16) = (unsigned __int16)(*((_WORD *)v59 + 16) + 1) % 3u;
      }
      v59[2] = v63;
      v59[3] = v58;
    }
    else
    {
      v63 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v66 = v63 / 0x3E8;
    v9[1] = v66;
    v67 = KeReadStateEvent(HighNonPagedPoolEvent) == 0;
    v68 = !v67;
    if ( v67 || *((_WORD *)v9 + 15) )
    {
      if ( (v9[7] & 1) != v68 && v67 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids, 0LL);
        }
        v101 = v66 + 10;
        if ( !v101 )
          v101 = 1;
        v102 = KeQueryActiveProcessorCountEx(0xFFFFu);
        if ( v102 > 0 )
        {
          v103 = 0LL;
          v104 = (unsigned int)v102;
          do
          {
            TcpTimerUpdateNextExpirationTick(&TimerTable[v103], v101);
            v103 += 51LL;
            --v104;
          }
          while ( v104 );
        }
      }
      do
      {
        v105 = v9[8];
        v106 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01F6020, 0);
        v9[8] = v106;
        v69 = TcpMpcb[2 * (v106 & 1) + 1];
      }
      while ( v105 != v106 );
    }
    else
    {
      v69 = 0;
    }
    *((_WORD *)v9 + 15) = v69;
    v9[7] = v68 | v9[7] & 0xFFFFFFFE;
    v9[6] = v69;
    if ( SynAttackInProgress )
    {
      v107 = SynDropRate;
      if ( v69 > SynDropRate )
        v107 = v69;
      v9[6] = v107;
    }
  }
  v24 = 0;
  LOWORD(a5) = 0;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0;
  if ( a2 )
  {
    while ( 1 )
    {
      ++v8;
      if ( a4 )
      {
        v43 = TcpValidateReceive(a1, a2, (unsigned int)DeferredContext);
        v26 = (unsigned __int16)a5;
        a2[9] = v43;
      }
      v28 = a2[9];
      if ( v28 )
        break;
      if ( v25 )
      {
        TcpMatchReceive(a1, (_DWORD)v25, (_DWORD)a2, (_DWORD)v9, v26, v27, v24);
        v25 = 0LL;
        v24 = 0;
      }
LABEL_31:
      a2 = (_QWORD *)*a2;
      if ( !a2 )
      {
        if ( v25 )
          TcpMatchReceive(a1, (_DWORD)v25, 0, (_DWORD)v9, (__int16)a5, v27, v24);
        goto LABEL_34;
      }
      v26 = (unsigned __int16)a5;
    }
    if ( v25 )
    {
      if ( v27 == *(_WORD *)v28 && (_WORD)v26 == *(_WORD *)(v28 + 2) && v25[4] == a2[4] )
      {
        v29 = (_QWORD *)a2[3];
        v30 = (_QWORD *)v25[3];
        if ( *(_WORD *)(a1 + 24) == 23 )
        {
          if ( v30[1] == v29[1] && *v30 == *v29 )
          {
LABEL_30:
            v24 |= *(_BYTE *)(v28 + 13);
            goto LABEL_31;
          }
        }
        else if ( *(_DWORD *)v30 == *(_DWORD *)v29 )
        {
          goto LABEL_30;
        }
      }
      TcpMatchReceive(a1, (_DWORD)v25, (_DWORD)a2, (_DWORD)v9, v26, v27, v24);
    }
    v39 = a2[1];
    v25 = a2;
    v40 = *(_WORD *)(v28 + 2);
    v24 = *(_BYTE *)(v28 + 13);
    v27 = *(_WORD *)v28;
    v41 = *(_DWORD *)(v39 + 216);
    LOWORD(a5) = v40;
    if ( (_BYTE)v41 == 1 )
    {
      if ( (v41 & 0x1200) != 0 )
      {
        v42 = *(unsigned int *)(v39 + 208);
LABEL_50:
        a2[10] = v42 | 0x80000000LL;
        goto LABEL_31;
      }
      if ( (v41 & 0x500) != 0 )
      {
        v42 = (unsigned int)TcpEncodeIpHash(*(unsigned int *)(v39 + 208), v27, v40, a1);
        goto LABEL_50;
      }
    }
    v44 = a2[4];
    v45 = a2[3];
    v113 = v40;
    v120 = v27;
    v21 = *(_QWORD *)(v44 + 48) == 0LL;
    v118 = v45;
    if ( v21 )
    {
      v108 = RtlComputeToeplitzHash(
               &TcpToeplitzHashContext,
               **(_QWORD **)(v44 + 16),
               *(unsigned __int16 *)(a1 + 72),
               *(unsigned __int16 *)(a1 + 72));
      v45 = v118;
      v46 = v108;
    }
    else
    {
      v46 = *(_DWORD *)(v44 + 48);
    }
    v47 = *(unsigned __int16 *)(a1 + 72);
    if ( *(_WORD *)(a1 + 24) == 23 )
    {
      v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v45, v47, 0LL) ^ v46;
      v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 32LL);
      v50 = 34LL;
    }
    else
    {
      v48 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, v45, v47, 0LL) ^ v46;
      v49 = RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v120, 2LL, 8LL);
      v50 = 10LL;
    }
    v42 = (unsigned int)RtlComputeToeplitzHash(&TcpToeplitzHashContext, &v113, 2LL, v50) ^ v49 ^ v48;
    goto LABEL_50;
  }
LABEL_34:
  v31 = (unsigned int)DeferredContext;
  v32 = (unsigned __int64)(unsigned int)DeferredContext << 6;
  v33 = (unsigned int)DeferredContext;
  v34 = *(_QWORD *)(a1 + 128) + ((unsigned __int64)(unsigned int)DeferredContext << 7);
  *(_QWORD *)(v34 + 24) += v8;
  v35 = (char *)ReceiveDpcTable + v32;
  if ( (*(_DWORD *)((_BYTE *)ReceiveDpcTable + v32 + 36) & 4) != 0 )
  {
    v36 = *((_DWORD *)v35 + 1) + 100;
    if ( *((_DWORD *)v35 + 1) == -100 )
      v36 = 1;
    if ( _InterlockedCompareExchange(&TcpLastInputQueueUpdateTick, v36, 0) )
      goto LABEL_38;
    v70 = TimerTable;
    KeAcquireSpinLockAtDpcLevel(TimerTable);
    if ( (v70[1] & 8) != 0 )
    {
      v71 = 0;
      if ( v36 )
      {
        v72 = *((_DWORD *)v70 + 87);
        if ( !v72 || v36 - v72 < 0 )
        {
          *((_DWORD *)v70 + 87) = v36;
          v71 = 1;
        }
      }
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v74 = MEMORY[0xFFFFF78000000008];
        v75 = &TimerTable[51 * LockArray_high];
        if ( MEMORY[0xFFFFF78000000008] != v75[3] )
        {
          v75[2] = TcpConvertPerformanceCounterToMicroseconds(
                     (__int64)&TimerTable[51 * LockArray_high],
                     MEMORY[0xFFFFF78000000008]);
          v75[3] = v74;
        }
        v76 = v75[2];
      }
      else
      {
        v76 = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v77 = v76 / 0x3E8;
      if ( !v71 )
      {
        if ( !v36
          || (__int64)(10000 * (v36 - (unsigned __int64)(unsigned int)v77)) >= (__int64)(v70[19]
                                                                                       - v70[20]
                                                                                       - KeQueryUnbiasedInterruptTime()) )
        {
          goto LABEL_106;
        }
        ++*((_DWORD *)v70 + 42);
      }
      v78 = *((_WORD *)v70 + 4);
      if ( (v78 & 2) == 0 )
      {
        if ( (v78 & 4) != 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_106;
          }
          v110 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v111 = (char *)v70
               - (char *)TimerTable
               + ((unsigned __int128)(((char *)v70 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v112 = 11LL;
        }
        else
        {
          *((_WORD *)v70 + 4) = v78 | 4;
          *((_DWORD *)v70 + 87) = v77 + 10;
          if ( (_DWORD)v77 == -10 )
            *((_DWORD *)v70 + 87) = 1;
          v79 = v70[18];
          QuadPart = 0LL;
          v80 = *((_DWORD *)v70 + 87);
          if ( v80 )
          {
            v81 = *((_WORD *)v70 + 4);
            if ( (v81 & 1) != 0 )
              *((_WORD *)v70 + 4) = v81 & 0xFFFE;
            v82 = v80 - v77;
            if ( v82 <= 0 )
              QuadPart = 1LL;
            else
              QuadPart = 10000LL * v82;
            v83 = QuadPart + MEMORY[0xFFFFF78000000008];
            v84.QuadPart = -QuadPart;
            QuadPart = v84.QuadPart;
            v70[20] = v84.QuadPart;
            v70[18] = v83;
            UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
            v21 = (v70[1] & 8) == 0;
            v70[19] = UnbiasedInterruptTime;
            if ( v21 )
              v86 = 100;
            else
              v86 = 1;
            KeSetTimerEx((PKTIMER)(v70 + 31), v84, v86, (PKDPC)(v70 + 23));
          }
          else
          {
            v109 = *((_WORD *)v70 + 4);
            if ( (v109 & 1) == 0 )
            {
              *((_WORD *)v70 + 4) = v109 | 1;
              KeCancelTimer((PKTIMER)(v70 + 31));
            }
          }
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x40000) != 0 )
            McTemplateK0qqqqqxxiq(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              ((char *)v70 - (char *)TimerTable) / 408,
              (*((unsigned __int16 *)v70 + 4) >> 3) & 1,
              1,
              HIDWORD(KeGetPcr()[1].LockArray),
              ((char *)v70 - (char *)TimerTable) / 408,
              v77,
              *((_DWORD *)v70 + 87),
              v79,
              v70[18],
              QuadPart,
              (v70[1] & 8) != 0);
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 6u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
          {
            goto LABEL_106;
          }
          v110 = *((_QWORD *)WPP_GLOBAL_Control + 3);
          v111 = (char *)v70
               - (char *)TimerTable
               + ((unsigned __int128)(((char *)v70 - (char *)TimerTable) * (__int128)(__int64)0xA0A0A0A0A0A0A0A1uLL) >> 64);
          v112 = 10LL;
        }
        WPP_SF_Dd(
          v110,
          v112,
          &WPP_1e53413e87c2342a09e2b976a9e2108f_Traceguids,
          ((unsigned __int64)v111 >> 63) + (v111 >> 8),
          v77);
      }
    }
LABEL_106:
    KeReleaseSpinLockFromDpcLevel(v70);
LABEL_38:
    v31 = (unsigned int)DeferredContext;
  }
  v37 = &TimerTable[51 * v33];
  if ( ++*((_DWORD *)v37 + 99) == 500 )
  {
    *((_BYTE *)v37 + 404) = 1;
    TcpPeriodicTimeoutHandler((struct _KDPC *)(v37 + 23), (PVOID)v33, 0LL, 0LL);
    *((_BYTE *)v37 + 404) = 0;
    *((_DWORD *)v37 + 99) = 0;
  }
  if ( (*((_DWORD *)v35 + 9) & 2) == 0 )
    --*(_DWORD *)((char *)qword_1C01F7420 + v32);
  result = *((unsigned int *)v35 + 9);
  if ( (result & 2) == 0 )
    result = TcpFlushDelay(v31, *((unsigned int *)v35 + 1), v26);
  *((_DWORD *)v35 + 9) = 0;
  return result;
}
