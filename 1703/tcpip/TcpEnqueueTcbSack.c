/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C006679C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0060998 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C006E540 (TcpComputeRtoTcbSendInternal.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     RackGetNewRecoverySeq @ 0x1C00786D4 (RackGetNewRecoverySeq.c)
 *     RackGetSequenceNumber @ 0x1C0078740 (RackGetSequenceNumber.c)
 *     TcpUpdateRtoTcbSend @ 0x1C00ADA5C (TcpUpdateRtoTcbSend.c)
 *     TcpComputeLogarithm @ 0x1C00B75A0 (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C00BE1BC (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_pqqq @ 0x1C011AD9C (Template_pqqq.c)
 *     Template_pqqqqqq @ 0x1C011AED0 (Template_pqqqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011B074 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011B3B0 (Template_pqqzq.c)
 */

bool __fastcall TcpEnqueueTcbSack(__int64 a1, int a2, _QWORD *a3)
{
  _QWORD *v3; // r14
  unsigned __int64 v5; // r12
  __int64 v6; // rax
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v8; // rbx
  KSPIN_LOCK *v9; // r14
  KSPIN_LOCK v10; // rax
  __int64 v11; // r13
  unsigned int v12; // ebx
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned __int32 v15; // r11d
  unsigned __int32 v16; // r14d
  unsigned __int32 v17; // ebx
  unsigned int v18; // eax
  unsigned __int32 v19; // r13d
  unsigned __int32 v20; // r10d
  int v21; // edx
  int v22; // ecx
  __int64 v23; // r10
  __int64 v24; // r13
  int v25; // r8d
  int v26; // r11d
  __int64 *v27; // r12
  int i; // eax
  __int64 *v29; // rcx
  int v30; // r9d
  int v31; // edx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  int v34; // ebx
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  int v39; // ecx
  int v40; // edx
  int v41; // r14d
  __int64 v42; // r9
  int v43; // r10d
  int v44; // r9d
  _DWORD *v45; // r8
  unsigned int v46; // r13d
  unsigned int NewRecoverySeq; // r14d
  __int64 v48; // rdx
  PVOID PoolWithTag; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // rdx
  int v53; // ecx
  _DWORD *v54; // rbx
  int v55; // ecx
  int v56; // ecx
  unsigned __int64 v57; // r13
  unsigned __int64 v58; // r12
  int v59; // eax
  int v60; // ecx
  unsigned int v61; // edx
  _DWORD *v62; // rbx
  char v63; // dl
  int v64; // ecx
  __int64 *v65; // r13
  __int64 v66; // rbx
  int v67; // r8d
  int v68; // ecx
  int v69; // ecx
  __int64 v70; // r12
  __int64 v71; // rax
  __int64 v72; // rcx
  _DWORD *v73; // rcx
  __int64 v74; // [rsp+28h] [rbp-E0h]
  char v75; // [rsp+30h] [rbp-D8h]
  int v76; // [rsp+30h] [rbp-D8h]
  unsigned __int32 v77; // [rsp+68h] [rbp-A0h]
  unsigned __int32 v78; // [rsp+6Ch] [rbp-9Ch]
  int v79; // [rsp+6Ch] [rbp-9Ch]
  int v80; // [rsp+70h] [rbp-98h]
  int v81; // [rsp+74h] [rbp-94h]
  unsigned int v82; // [rsp+74h] [rbp-94h]
  int v83; // [rsp+78h] [rbp-90h]
  unsigned int v84; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v85; // [rsp+7Ch] [rbp-8Ch]
  int v86; // [rsp+80h] [rbp-88h]
  int v87; // [rsp+84h] [rbp-84h]
  unsigned __int32 v88; // [rsp+88h] [rbp-80h]
  int v91; // [rsp+A0h] [rbp-68h]
  _QWORD v92[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v93; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v94[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v95[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v96[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v97[2]; // [rsp+F8h] [rbp-10h] BYREF

  v3 = a3;
  v5 = ((unsigned __int64)*(unsigned __int8 *)(a3[1] + 1LL) - 2) >> 3;
  v91 = v5;
  if ( !(_DWORD)v5 )
  {
    if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 16LL);
    return 0;
  }
  if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 20LL) += v5;
  }
  if ( !*(_QWORD *)(a1 + 712) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 712) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      **(_DWORD **)(a1 + 712) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL) = *(_DWORD *)(a1 + 124);
    }
  }
  v6 = *(_QWORD *)(a1 + 712);
  if ( !v6 )
    return 0;
  if ( !*(_DWORD *)(v6 + 32) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v8 = MEMORY[0xFFFFF78000000008];
      v9 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v9[3] )
      {
        v9[2] = TcpConvertPerformanceCounterToMicroseconds(
                  (__int64)&TimerTable[51 * LockArray_high],
                  MEMORY[0xFFFFF78000000008]);
        v9[3] = v8;
      }
      v10 = v9[2];
      v3 = a3;
    }
    else
    {
      LODWORD(v10) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 20LL) = v10;
  }
  v11 = *(_QWORD *)(a1 + 712);
  v12 = *(_DWORD *)(v11 + 32);
  if ( v12 > 6
    && v12 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    return 0;
  }
  v13 = v3[1];
  LODWORD(v14) = 0;
  v15 = *(_DWORD *)(a1 + 124);
  v77 = v15;
  v87 = 0;
  v80 = *(_DWORD *)(v11 + 36);
  v16 = _byteswap_ulong(*(_DWORD *)(v13 + 2));
  v17 = _byteswap_ulong(*(_DWORD *)(v13 + 6));
  v18 = v5 - 1;
  v84 = v5 - 1;
  do
  {
    if ( (unsigned int)v14 < v18 )
    {
      v36 = (unsigned int)(v14 + 1);
      v37 = a3[1];
      v19 = _byteswap_ulong(*(_DWORD *)(v37 + 8 * v36 + 6));
      v78 = v19;
      v20 = _byteswap_ulong(*(_DWORD *)(v37 + 8 * v36 + 2));
    }
    else
    {
      v19 = 0;
      v78 = 0;
      v20 = 0;
    }
    v88 = v20;
    if ( (int)(v16 - v17) < 0 )
    {
      if ( (v21 = *(_DWORD *)(a1 + 124), (int)(v16 - v21) >= 0) && (v22 = *(_DWORD *)(a1 + 132), (int)(v16 - v22) < 0)
        || (int)(v17 - v21) > 0 && (v22 = *(_DWORD *)(a1 + 132), (int)(v17 - v22) <= 0) )
      {
        if ( !(_DWORD)v14
          && ((int)(v16 - a2) < 0 || (unsigned int)v5 > 1 && (int)(v16 - v20) >= 0 && (int)(v17 - v19) <= 0) )
        {
          ++*(_BYTE *)(a1 + 563);
          goto LABEL_45;
        }
        if ( (int)(v16 - v21) >= 0 || (v16 = *(_DWORD *)(a1 + 124), (int)(v21 - v17) < 0) )
        {
          if ( (int)(v17 - v22) <= 0 || (v17 = v22, (int)(v16 - v22) < 0) )
          {
            if ( (*(_WORD *)(a1 + 120) & 0x3000) == 0x3000 )
            {
              if ( *(_QWORD *)(a1 + 536) )
              {
                v56 = *(_DWORD *)(a1 + 544);
                if ( (int)(v56 - v16) >= 0 && (int)(v56 - v17) <= 0 )
                {
                  v82 = HIDWORD(KeGetPcr()[1].LockArray);
                  v57 = TcpQueryMicrosecondCount(v82, 0) / 0x3E8uLL;
                  v58 = TcpQueryMicrosecondCount(v82, 0) - *(_QWORD *)(a1 + 536);
                  if ( v58 > 0x1D4C000 )
                    v58 = 30720000LL;
                  TcpUpdateRtoTcbSend(a1, (unsigned int)v58);
                  *(_QWORD *)(a1 + 536) = 0LL;
                  if ( v58 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
                  {
                    *(_DWORD *)(a1 + 612) &= ~1u;
                    TcpUpdateRtoTcbSend(a1, (unsigned int)v58);
                  }
                  *(_DWORD *)(a1 + 548) = 0;
                  *(_WORD *)(a1 + 120) &= 0x8FFFu;
                  if ( dword_1C01DE0A4 == 1
                    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                  {
                    v60 = *(_DWORD *)(a1 + 528) >> 3;
                    v92[1] = 0LL;
                    v75 = *(_DWORD *)(a1 + 532) >> 2;
                    v92[0] = a1;
                    Template_pqqq(
                      v60,
                      (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                      (unsigned int)v92,
                      a1,
                      v58 >> 10,
                      v75,
                      v60);
                  }
                  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 132) < 0 )
                  {
                    v59 = TcpComputeRtoTcbSendInternal(a1, 0LL);
                    TcpStartTimerTcbAndTraceInternal(a1, 0, v59, v57, v82, 0);
                  }
                }
              }
            }
            if ( (*(_WORD *)(a1 + 120) & 0x800) == 0
              && (*(_DWORD *)(a1 + 612) & 0x100000) == 0
              && *(_DWORD *)(a1 + 116) >= 0x80000000 )
            {
              v38 = *(unsigned int *)(a1 + 176);
              if ( (int)(v38 - v16) >= 0 && (int)(v38 - v17) <= 0 )
              {
                if ( dword_1C01DE0A4 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  LODWORD(v74) = *(_DWORD *)(a1 + 176);
                  v93 = (unsigned __int64)a1;
                  Template_pqqzq(v38, &TCP_BH_DETECT_FULL_SIZE_ACK, &v93, a1, v74, 0, 0LL, 1);
                }
                *(_DWORD *)(a1 + 612) |= 0x100000u;
                TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            v23 = *(_QWORD *)(a1 + 712);
            *(_WORD *)(a1 + 122) &= ~0x80u;
            v24 = 0LL;
            v81 = 0;
            v25 = 0;
            v83 = 0;
            v26 = 0;
            v27 = (__int64 *)(v23 + 24);
            v86 = 0;
            if ( *(_QWORD *)(v23 + 24) )
            {
              for ( i = *(_DWORD *)(v23 + 52); ; i = *(_DWORD *)(v23 + 52) )
              {
                v29 = (__int64 *)*v27;
                v30 = *(_DWORD *)(*v27 + 8);
                if ( v30 == i )
                {
                  v24 = *v27;
                  v81 = v25;
                  v83 = v26;
                }
                v31 = *((_DWORD *)v29 + 3);
                if ( (int)(v16 - v31) <= 0 )
                  break;
                v25 += *((_DWORD *)v29 + 4);
                v26 += v31 - v30;
                v27 = (__int64 *)*v27;
                v86 = v26;
                if ( !*v29 )
                  goto LABEL_38;
              }
              if ( (int)(v17 - v30) >= 0 )
              {
                if ( (int)(v16 - v30) < 0 || (int)(v17 - v31) > 0 )
                {
                  ++*(_DWORD *)(v23 + 36);
                  ++*(_DWORD *)(*v27 + 16);
                  v39 = *(_DWORD *)(*v27 + 8);
                  if ( (int)(v16 - v39) < 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) += v39 - v16;
                    *(_DWORD *)(*v27 + 8) = v16;
                    if ( v24 == *v27 )
                    {
                      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL) = *(_DWORD *)(v24 + 8);
                      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL)
                                                                - *(_DWORD *)(a1 + 124)
                                                                - v83;
                    }
                  }
                  v40 = *(_DWORD *)(*v27 + 12);
                  if ( (int)(v17 - v40) > 0 )
                  {
                    v41 = 0;
                    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) += v17 - v40;
                    *(_DWORD *)(*v27 + 12) = v17;
                    v42 = *(_QWORD *)*v27;
                    if ( v42 )
                    {
                      while ( (int)(v17 - *(_DWORD *)(v42 + 8)) >= 0 )
                      {
                        --*(_DWORD *)(*(_QWORD *)(a1 + 712) + 32LL);
                        *(_DWORD *)(*v27 + 16) += *(_DWORD *)(v42 + 16);
                        *(_QWORD *)*v27 = *(_QWORD *)v42;
                        v52 = *(_QWORD *)(a1 + 712);
                        if ( *(_DWORD *)(v52 + 52) == *(_DWORD *)(v42 + 8) )
                        {
                          *(_DWORD *)(v52 + 52) = *(_DWORD *)(*v27 + 8);
                          *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL)
                                                                    - *(_DWORD *)(a1 + 124)
                                                                    - v26;
                        }
                        v53 = *(_DWORD *)(v42 + 12);
                        if ( (int)(v17 - v53) <= 0 )
                        {
                          *(_DWORD *)(*v27 + 12) = *(_DWORD *)(v42 + 12);
                          v41 += v17 - *(_DWORD *)(v42 + 8);
                          FsbFree(v42);
                          break;
                        }
                        v41 += v53 - *(_DWORD *)(v42 + 8);
                        FsbFree(v42);
                        v42 = *(_QWORD *)*v27;
                        if ( !v42 )
                          break;
                        v26 = v86;
                      }
                    }
                    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) -= v41;
                  }
                }
                v16 = v17;
              }
            }
LABEL_38:
            if ( (int)(v16 - v17) < 0 )
            {
              v50 = FsbAllocateAtDpcLevel(TcpSackPool);
              if ( !v50 )
              {
                LODWORD(v5) = v91;
                v15 = v77;
                LODWORD(v14) = v91;
                goto LABEL_45;
              }
              *(_DWORD *)(v50 + 8) = v16;
              *(_DWORD *)(v50 + 12) = v17;
              *(_DWORD *)(v50 + 16) = 1;
              *(_QWORD *)v50 = *v27;
              *v27 = v50;
              ++*(_DWORD *)(*(_QWORD *)(a1 + 712) + 32LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) += *(_DWORD *)(v50 + 16);
              v51 = (unsigned int)(*(_DWORD *)(v50 + 12) - *(_DWORD *)(v50 + 8));
              *(_DWORD *)(*(_QWORD *)(a1 + 712) + 40LL) += v51;
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 712) + 32LL) == 1 && dword_1C01DE0A4 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v51 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                  {
                    v94[1] = 0LL;
                    v76 = *(_DWORD *)(a1 + 132);
                    LODWORD(v74) = *(_DWORD *)(a1 + 124);
                    v94[0] = a1;
                    Template_pqqzq(v51, &TCP_LOSS_RECOVERY_SACK_ENTRY, v94, a1, v74, v76, 0LL, 0);
                  }
                }
              }
              if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
                ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 124LL);
            }
            v32 = (_QWORD *)*v27;
            v15 = v77;
            if ( !*(_QWORD *)*v27 )
            {
              if ( (int)(v17 - *((_DWORD *)v32 + 3)) >= 0 )
                v15 = v17;
              v77 = v15;
            }
            v33 = *(_QWORD *)(a1 + 712);
            if ( *((_DWORD *)v32 + 2) - *(_DWORD *)(v33 + 52) > 0 )
            {
              if ( v24 )
              {
                v44 = v83;
                v43 = v81;
              }
              else
              {
                v24 = *(_QWORD *)(v33 + 24);
                v43 = 0;
                v44 = 0;
              }
              do
              {
                v45 = *(_DWORD **)(a1 + 712);
                if ( (unsigned int)(v45[9] - v43) < 3 && v45[10] - v44 < (unsigned int)(3 * *(_DWORD *)(a1 + 164)) )
                  break;
                v45[13] = *(_DWORD *)(v24 + 8);
                *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL)
                                                          - *(_DWORD *)(a1 + 124)
                                                          - v44;
                v43 += *(_DWORD *)(v24 + 16);
                v44 += *(_DWORD *)(v24 + 12) - *(_DWORD *)(v24 + 8);
                v24 = *(_QWORD *)v24;
              }
              while ( v24 != *(_QWORD *)*v27 );
            }
            LODWORD(v5) = v91;
            LODWORD(v14) = v87;
          }
        }
      }
    }
LABEL_45:
    v16 = v88;
    v14 = (unsigned int)(v14 + 1);
    v17 = v78;
    v18 = v84;
    v87 = v14;
  }
  while ( (unsigned int)v14 < (unsigned int)v5 );
  if ( (*(_BYTE *)(a1 + 605) & 0x40) == 0 )
    goto LABEL_47;
  v46 = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL);
  NewRecoverySeq = v46;
  if ( (_DWORD)v5 )
  {
    if ( (int)(v15 - v46) > 0 && (int)(*(_DWORD *)(a1 + 132) - v15) >= 0 )
    {
      v54 = *(_DWORD **)(a1 + 720);
      NewRecoverySeq = RackGetNewRecoverySeq(v54, v15, v46, v14);
      if ( dword_1C01DE0A4 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v55 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v95[1] = 0LL;
            v95[0] = a1;
            Template_pqqqqqqq(
              v55,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v95,
              a1,
              5,
              *v54,
              v54[1],
              v54[2],
              NewRecoverySeq,
              v77,
              v46);
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 601) & 0x10) != 0 )
  {
    if ( *a3 )
    {
      v61 = *(_DWORD *)(*a3 + 6LL);
      if ( v61 )
      {
        v62 = *(_DWORD **)(a1 + 720);
        NewRecoverySeq = RackGetSequenceNumber(v62, _byteswap_ulong(v61) << 10, NewRecoverySeq, v14);
        if ( dword_1C01DE0A4 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v64 = 512, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v96[0] = a1;
              v96[1] = 0LL;
              Template_pqqqqqqq(
                v64,
                (unsigned int)&TCP_RACK_EVENT,
                (unsigned int)v96,
                a1,
                5,
                *v62,
                v62[1],
                v62[2],
                NewRecoverySeq,
                v63,
                *(_DWORD *)(a1 + 528) >> 3);
            }
          }
        }
      }
    }
  }
  v48 = *(_QWORD *)(a1 + 712);
  if ( (int)(NewRecoverySeq - *(_DWORD *)(v48 + 52)) <= 0 )
    goto LABEL_47;
  v65 = (__int64 *)(v48 + 24);
  v79 = 0;
  v66 = *(_QWORD *)(v48 + 24);
  v67 = 0;
  while ( v66 )
  {
    v68 = *(_DWORD *)(v66 + 12);
    if ( (int)(NewRecoverySeq - v68) <= 0 )
    {
      if ( (int)(NewRecoverySeq - *(_DWORD *)(v66 + 8)) >= 0 )
        goto LABEL_157;
      break;
    }
    v69 = v68 - *(_DWORD *)(v66 + 8);
    v65 = (__int64 *)v66;
    v66 = *(_QWORD *)v66;
    v67 += v69;
    v79 = v67;
  }
  v70 = 0LL;
  v85 = *(_DWORD *)(v48 + 32);
  if ( v85 <= 6
    || v85 <= (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    v71 = FsbAllocateAtDpcLevel(TcpSackPool);
    v70 = v71;
    if ( v71 )
    {
      *(_DWORD *)(v71 + 8) = NewRecoverySeq;
      *(_DWORD *)(v71 + 12) = NewRecoverySeq;
      *(_DWORD *)(v71 + 16) = 1;
      *(_QWORD *)v71 = v66;
      *v65 = v71;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 712) + 32LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) += *(_DWORD *)(v71 + 16);
    }
  }
  v67 = v79;
  v66 = v70;
LABEL_157:
  if ( v66 && (v72 = *(_QWORD *)(a1 + 712), *(_DWORD *)(v66 + 8) - *(_DWORD *)(v72 + 52) > 0) )
  {
    *(_DWORD *)(v72 + 52) = *(_DWORD *)(v66 + 8);
    *(_DWORD *)(*(_QWORD *)(a1 + 712) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 52LL) - *(_DWORD *)(a1 + 124) - v67;
    v34 = *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL) - 1;
    if ( (*(_BYTE *)(a1 + 584) & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 16LL) + 132LL);
  }
  else
  {
LABEL_47:
    v34 = v80;
  }
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (dword_1C01E4FD8 & 1) != 0 )
  {
    v73 = *(_DWORD **)(a1 + 712);
    v97[0] = a1;
    v97[1] = 0LL;
    Template_pqqqqqq(
      *(_DWORD *)(a1 + 124),
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v97,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v73[8],
      v73[10],
      v73[11],
      v73[12]);
  }
  return v34 != *(_DWORD *)(*(_QWORD *)(a1 + 712) + 36LL);
}
