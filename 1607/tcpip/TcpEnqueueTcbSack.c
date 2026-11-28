/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C0009C50
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     RackGetNewRecoverySeq @ 0x1C001CE48 (RackGetNewRecoverySeq.c)
 *     RackGetSequenceNumber @ 0x1C001CEA8 (RackGetSequenceNumber.c)
 *     TcpComputeRtoTcb @ 0x1C001DCB0 (TcpComputeRtoTcb.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpComputeLogarithm @ 0x1C011B210 (TcpComputeLogarithm.c)
 *     TcpUpdateRtoTcbSend @ 0x1C011C45C (TcpUpdateRtoTcbSend.c)
 *     Template_pqqq @ 0x1C011C720 (Template_pqqq.c)
 *     Template_pqqqqqq @ 0x1C011C848 (Template_pqqqqqq.c)
 *     Template_pqqqqqqq @ 0x1C011C9E0 (Template_pqqqqqqq.c)
 *     Template_pqqzq @ 0x1C011CD04 (Template_pqqzq.c)
 */

bool __fastcall TcpEnqueueTcbSack(__int64 a1, int a2, _QWORD *a3)
{
  char v5; // al
  unsigned __int64 v6; // r12
  __int64 v7; // r13
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r9
  unsigned __int32 v11; // r11d
  unsigned __int32 v12; // r14d
  unsigned __int32 v13; // esi
  unsigned int v14; // eax
  unsigned __int32 v15; // r13d
  unsigned __int32 v16; // r10d
  int v17; // edx
  int v18; // esi
  int v20; // ecx
  __int64 v21; // r10
  int v22; // edx
  __int64 v23; // r13
  int v24; // r11d
  __int64 *v25; // r12
  int v26; // r8d
  int i; // eax
  __int64 *v28; // rcx
  int v29; // r9d
  int v30; // edx
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // r13d
  unsigned int NewRecoverySeq; // r14d
  __int64 v35; // rdx
  int v36; // ecx
  int v37; // edx
  int v38; // r14d
  __int64 v39; // r9
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  PVOID PoolWithTag; // rax
  int v44; // r10d
  int v45; // r9d
  _DWORD *v46; // r8
  __int64 v47; // rax
  __int64 v48; // rcx
  _DWORD *v49; // rsi
  int v50; // ecx
  __int64 v51; // rdx
  int v52; // ecx
  int v53; // ecx
  unsigned __int64 v54; // r13
  unsigned __int64 v55; // r12
  int v56; // ecx
  int v57; // eax
  unsigned int v58; // edx
  _DWORD *v59; // rsi
  char v60; // dl
  int v61; // ecx
  __int64 *v62; // r13
  __int64 v63; // rsi
  int v64; // r8d
  int v65; // ecx
  int v66; // ecx
  __int64 v67; // r12
  __int64 v68; // rax
  __int64 v69; // rcx
  _DWORD *v70; // rcx
  int v71; // [rsp+28h] [rbp-E0h]
  int v72; // [rsp+30h] [rbp-D8h]
  int v73; // [rsp+30h] [rbp-D8h]
  int v74; // [rsp+38h] [rbp-D0h]
  unsigned __int32 v75; // [rsp+68h] [rbp-A0h]
  unsigned __int32 v76; // [rsp+6Ch] [rbp-9Ch]
  int v77; // [rsp+6Ch] [rbp-9Ch]
  int v78; // [rsp+70h] [rbp-98h]
  int v79; // [rsp+74h] [rbp-94h]
  int v80; // [rsp+78h] [rbp-90h]
  unsigned int LockArray_high; // [rsp+78h] [rbp-90h]
  unsigned int v82; // [rsp+7Ch] [rbp-8Ch]
  unsigned int v83; // [rsp+7Ch] [rbp-8Ch]
  int v84; // [rsp+80h] [rbp-88h]
  int v85; // [rsp+84h] [rbp-84h]
  unsigned __int32 v86; // [rsp+88h] [rbp-80h]
  int v88; // [rsp+98h] [rbp-70h]
  _QWORD v90[2]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v91[2]; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v92[2]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v93[2]; // [rsp+D8h] [rbp-30h] BYREF
  _QWORD v94[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v95[2]; // [rsp+F8h] [rbp-10h] BYREF

  v5 = *(_BYTE *)(a1 + 560);
  v6 = ((unsigned __int64)*(unsigned __int8 *)(a3[1] + 1LL) - 2) >> 3;
  v88 = v6;
  if ( !(_DWORD)v6 )
  {
    if ( (v5 & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 28LL);
    return 0;
  }
  if ( (v5 & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 28LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 32LL) += v6;
  }
  if ( !*(_QWORD *)(a1 + 688) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    *(_QWORD *)(a1 + 688) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL) = *(_DWORD *)(a1 + 124);
    }
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( !v7 )
    return 0;
  v8 = *(_DWORD *)(v7 + 32);
  if ( v8 > 6
    && v8 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    return 0;
  }
  v9 = a3[1];
  LODWORD(v10) = 0;
  v11 = *(_DWORD *)(a1 + 124);
  v75 = v11;
  v85 = 0;
  v79 = *(_DWORD *)(v7 + 36);
  v12 = _byteswap_ulong(*(_DWORD *)(v9 + 2));
  v13 = _byteswap_ulong(*(_DWORD *)(v9 + 6));
  v14 = v6 - 1;
  v82 = v6 - 1;
  do
  {
    if ( (unsigned int)v10 < v14 )
    {
      v41 = (unsigned int)(v10 + 1);
      v42 = a3[1];
      v15 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 6));
      v76 = v15;
      v16 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 2));
    }
    else
    {
      v15 = 0;
      v76 = 0;
      v16 = 0;
    }
    v86 = v16;
    if ( (int)(v12 - v13) < 0 )
    {
      if ( (v17 = *(_DWORD *)(a1 + 124), (int)(v12 - v17) >= 0) && (v20 = *(_DWORD *)(a1 + 132), (int)(v12 - v20) < 0)
        || (int)(v13 - v17) > 0 && (v20 = *(_DWORD *)(a1 + 132), (int)(v13 - v20) <= 0) )
      {
        if ( !(_DWORD)v10
          && ((int)(v12 - a2) < 0 || (unsigned int)v6 > 1 && (int)(v12 - v16) >= 0 && (int)(v13 - v15) <= 0) )
        {
          ++*(_BYTE *)(a1 + 539);
          goto LABEL_13;
        }
        if ( (int)(v12 - v17) >= 0 || (v12 = *(_DWORD *)(a1 + 124), (int)(v17 - v13) < 0) )
        {
          if ( (int)(v13 - v20) <= 0 || (v13 = v20, (int)(v12 - v20) < 0) )
          {
            if ( (*(_WORD *)(a1 + 120) & 0x3000) == 0x3000 )
            {
              if ( *(_QWORD *)(a1 + 512) )
              {
                v53 = *(_DWORD *)(a1 + 520);
                if ( (int)(v53 - v12) >= 0 && (int)(v53 - v13) <= 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v54 = TcpQueryMicrosecondCount(LockArray_high, 0LL) / 0x3E8uLL;
                  v55 = TcpQueryMicrosecondCount(LockArray_high, 0LL) - *(_QWORD *)(a1 + 512);
                  if ( v55 > 0x1D4C000 )
                    v55 = 30720000LL;
                  TcpUpdateRtoTcbSend(a1, (unsigned int)v55);
                  *(_QWORD *)(a1 + 512) = 0LL;
                  if ( v55 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
                  {
                    *(_DWORD *)(a1 + 588) &= ~1u;
                    TcpUpdateRtoTcbSend(a1, (unsigned int)v55);
                  }
                  *(_DWORD *)(a1 + 524) = 0;
                  *(_WORD *)(a1 + 120) &= 0x8FFFu;
                  if ( dword_1C01C9064 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (v56 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                      {
                        v90[1] = 0LL;
                        v74 = *(_DWORD *)(a1 + 504);
                        v72 = *(_DWORD *)(a1 + 508);
                        v90[0] = a1;
                        Template_pqqq(
                          v56,
                          (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                          (unsigned int)v90,
                          a1,
                          v55 >> 10,
                          v72,
                          v74);
                      }
                    }
                  }
                  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 132) < 0 )
                  {
                    v57 = TcpComputeRtoTcbSendInternal(a1, 0LL);
                    TcpStartTimerTcbAndTraceInternal(a1, 0, v57, v54, LockArray_high, 0);
                  }
                }
              }
            }
            if ( (*(_WORD *)(a1 + 120) & 0x800) == 0
              && (*(_DWORD *)(a1 + 588) & 0x400000) == 0
              && *(int *)(a1 + 116) < 0 )
            {
              v40 = *(unsigned int *)(a1 + 176);
              if ( (int)(v40 - v12) >= 0 && (int)(v40 - v13) <= 0 )
              {
                if ( dword_1C01C9064 == 1
                  && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                {
                  v91[1] = 0LL;
                  v91[0] = a1;
                  Template_pqqzq(v40, &TCP_BH_DETECT_FULL_SIZE_ACK, v91, a1, v40, 0, 0LL, 1);
                }
                *(_DWORD *)(a1 + 588) |= 0x400000u;
                TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
              }
            }
            v21 = *(_QWORD *)(a1 + 688);
            *(_WORD *)(a1 + 122) &= ~0x40u;
            v22 = 0;
            v23 = 0LL;
            v80 = 0;
            v24 = 0;
            v84 = 0;
            v25 = (__int64 *)(v21 + 24);
            v78 = 0;
            v26 = 0;
            if ( *(_QWORD *)(v21 + 24) )
            {
              for ( i = *(_DWORD *)(v21 + 52); ; i = *(_DWORD *)(v21 + 52) )
              {
                v28 = (__int64 *)*v25;
                v29 = *(_DWORD *)(*v25 + 8);
                if ( v29 == i )
                {
                  v23 = *v25;
                  v80 = v26;
                  v24 = v22;
                  v84 = v22;
                }
                v30 = *((_DWORD *)v28 + 3);
                if ( (int)(v12 - v30) <= 0 )
                  break;
                v26 += *((_DWORD *)v28 + 4);
                v78 += v30 - v29;
                v25 = (__int64 *)*v25;
                if ( !*v28 )
                  goto LABEL_39;
                v22 = v78;
              }
              if ( (int)(v13 - v29) >= 0 )
              {
                if ( (int)(v12 - v29) < 0 || (int)(v13 - v30) > 0 )
                {
                  ++*(_DWORD *)(v21 + 36);
                  ++*(_DWORD *)(*v25 + 16);
                  v36 = *(_DWORD *)(*v25 + 8);
                  if ( (int)(v12 - v36) < 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) += v36 - v12;
                    *(_DWORD *)(*v25 + 8) = v12;
                    if ( v23 == *v25 )
                    {
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL) = *(_DWORD *)(v23 + 8);
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL)
                                                                - *(_DWORD *)(a1 + 124)
                                                                - v24;
                    }
                  }
                  v37 = *(_DWORD *)(*v25 + 12);
                  if ( (int)(v13 - v37) > 0 )
                  {
                    v38 = 0;
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) += v13 - v37;
                    *(_DWORD *)(*v25 + 12) = v13;
                    while ( 1 )
                    {
                      v39 = *(_QWORD *)*v25;
                      if ( !v39 || (int)(v13 - *(_DWORD *)(v39 + 8)) < 0 )
                        break;
                      --*(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL);
                      *(_DWORD *)(*v25 + 16) += *(_DWORD *)(v39 + 16);
                      *(_QWORD *)*v25 = *(_QWORD *)v39;
                      v51 = *(_QWORD *)(a1 + 688);
                      if ( *(_DWORD *)(v51 + 52) == *(_DWORD *)(v39 + 8) )
                      {
                        *(_DWORD *)(v51 + 52) = *(_DWORD *)(*v25 + 8);
                        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL)
                                                                  - *(_DWORD *)(a1 + 124)
                                                                  - v78;
                      }
                      v52 = *(_DWORD *)(v39 + 12);
                      if ( (int)(v13 - v52) <= 0 )
                      {
                        *(_DWORD *)(*v25 + 12) = *(_DWORD *)(v39 + 12);
                        v38 += v13 - *(_DWORD *)(v39 + 8);
                        FsbFree(v39);
                        break;
                      }
                      v38 += v52 - *(_DWORD *)(v39 + 8);
                      FsbFree(v39);
                    }
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) -= v38;
                  }
                }
                v12 = v13;
              }
            }
LABEL_39:
            if ( (int)(v12 - v13) < 0 )
            {
              v47 = FsbAllocateAtDpcLevel(TcpSackPool);
              if ( !v47 )
              {
                LODWORD(v6) = v88;
                v11 = v75;
                LODWORD(v10) = v88;
                goto LABEL_13;
              }
              *(_DWORD *)(v47 + 8) = v12;
              *(_DWORD *)(v47 + 12) = v13;
              *(_DWORD *)(v47 + 16) = 1;
              *(_QWORD *)v47 = *v25;
              *v25 = v47;
              ++*(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) += *(_DWORD *)(v47 + 16);
              v48 = (unsigned int)(*(_DWORD *)(v47 + 12) - *(_DWORD *)(v47 + 8));
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) += v48;
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) == 1 && dword_1C01C9064 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v48 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                  {
                    v92[1] = 0LL;
                    v73 = *(_DWORD *)(a1 + 132);
                    v71 = *(_DWORD *)(a1 + 124);
                    v92[0] = a1;
                    Template_pqqzq(v48, &TCP_LOSS_RECOVERY_SACK_ENTRY, v92, a1, v71, v73, 0LL, 0);
                  }
                }
              }
              if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
                ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 140LL);
            }
            v31 = (_QWORD *)*v25;
            v11 = v75;
            if ( !*(_QWORD *)*v25 )
            {
              if ( (int)(v13 - *((_DWORD *)v31 + 3)) >= 0 )
                v11 = v13;
              v75 = v11;
            }
            v32 = *(_QWORD *)(a1 + 688);
            if ( *((_DWORD *)v31 + 2) - *(_DWORD *)(v32 + 52) > 0 )
            {
              if ( v23 )
              {
                v45 = v84;
                v44 = v80;
              }
              else
              {
                v23 = *(_QWORD *)(v32 + 24);
                v44 = 0;
                v45 = 0;
              }
              do
              {
                v46 = *(_DWORD **)(a1 + 688);
                if ( (unsigned int)(v46[9] - v44) < 3 && v46[10] - v45 < (unsigned int)(3 * *(_DWORD *)(a1 + 164)) )
                  break;
                v46[13] = *(_DWORD *)(v23 + 8);
                *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL)
                                                          - v45
                                                          - *(_DWORD *)(a1 + 124);
                v44 += *(_DWORD *)(v23 + 16);
                v45 += *(_DWORD *)(v23 + 12) - *(_DWORD *)(v23 + 8);
                v23 = *(_QWORD *)v23;
              }
              while ( v23 != *(_QWORD *)*v25 );
            }
            LODWORD(v6) = v88;
            LODWORD(v10) = v85;
          }
        }
      }
    }
LABEL_13:
    v12 = v86;
    v10 = (unsigned int)(v10 + 1);
    v13 = v76;
    v14 = v82;
    v85 = v10;
  }
  while ( (unsigned int)v10 < (unsigned int)v6 );
  if ( (*(_BYTE *)(a1 + 580) & 0x40) == 0 )
    goto LABEL_15;
  v33 = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL);
  NewRecoverySeq = v33;
  if ( (_DWORD)v6 )
  {
    if ( (int)(v11 - v33) > 0 && (int)(*(_DWORD *)(a1 + 132) - v11) >= 0 )
    {
      v49 = *(_DWORD **)(a1 + 696);
      NewRecoverySeq = RackGetNewRecoverySeq(v49, v11, v33, v10);
      if ( dword_1C01C9064 == 1 )
      {
        if ( !TcpipTraceFiltersExist || (v50 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
        {
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
          {
            v93[1] = 0LL;
            v93[0] = a1;
            Template_pqqqqqqq(
              v50,
              (unsigned int)&TCP_RACK_EVENT,
              (unsigned int)v93,
              a1,
              5,
              *v49,
              v49[1],
              v49[2],
              NewRecoverySeq,
              v75,
              v33);
          }
        }
      }
    }
  }
  if ( (*(_BYTE *)(a1 + 576) & 0x10) != 0 )
  {
    if ( *a3 )
    {
      v58 = *(_DWORD *)(*a3 + 6LL);
      if ( v58 )
      {
        v59 = *(_DWORD **)(a1 + 696);
        NewRecoverySeq = RackGetSequenceNumber(v59, _byteswap_ulong(v58) << 10, NewRecoverySeq, v10);
        if ( dword_1C01C9064 == 1 )
        {
          if ( !TcpipTraceFiltersExist || (v61 = 4096, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
          {
            if ( (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
            {
              v94[0] = a1;
              v94[1] = 0LL;
              Template_pqqqqqqq(
                v61,
                (unsigned int)&TCP_RACK_EVENT,
                (unsigned int)v94,
                a1,
                5,
                *v59,
                v59[1],
                v59[2],
                NewRecoverySeq,
                v60,
                *(_DWORD *)(a1 + 504));
            }
          }
        }
      }
    }
  }
  v35 = *(_QWORD *)(a1 + 688);
  if ( (int)(NewRecoverySeq - *(_DWORD *)(v35 + 52)) <= 0 )
    goto LABEL_15;
  v62 = (__int64 *)(v35 + 24);
  v77 = 0;
  v63 = *(_QWORD *)(v35 + 24);
  v64 = 0;
  while ( v63 )
  {
    v65 = *(_DWORD *)(v63 + 12);
    if ( (int)(NewRecoverySeq - v65) <= 0 )
    {
      if ( (int)(NewRecoverySeq - *(_DWORD *)(v63 + 8)) >= 0 )
        goto LABEL_150;
      break;
    }
    v66 = v65 - *(_DWORD *)(v63 + 8);
    v62 = (__int64 *)v63;
    v63 = *(_QWORD *)v63;
    v64 += v66;
    v77 = v64;
  }
  v67 = 0LL;
  v83 = *(_DWORD *)(v35 + 32);
  if ( v83 <= 6
    || v83 <= (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    v68 = FsbAllocateAtDpcLevel(TcpSackPool);
    v67 = v68;
    if ( v68 )
    {
      *(_DWORD *)(v68 + 8) = NewRecoverySeq;
      *(_DWORD *)(v68 + 12) = NewRecoverySeq;
      *(_DWORD *)(v68 + 16) = 1;
      *(_QWORD *)v68 = v63;
      *v62 = v68;
      ++*(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL);
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) += *(_DWORD *)(v68 + 16);
    }
  }
  v64 = v77;
  v63 = v67;
LABEL_150:
  if ( v63 && (v69 = *(_QWORD *)(a1 + 688), *(_DWORD *)(v63 + 8) - *(_DWORD *)(v69 + 52) > 0) )
  {
    *(_DWORD *)(v69 + 52) = *(_DWORD *)(v63 + 8);
    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 48LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 52LL) - v64 - *(_DWORD *)(a1 + 124);
    v18 = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL) - 1;
    if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 148LL);
  }
  else
  {
LABEL_15:
    v18 = v79;
  }
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (dword_1C01CFF38 & 1) != 0 )
  {
    v70 = *(_DWORD **)(a1 + 688);
    v95[0] = a1;
    v95[1] = 0LL;
    Template_pqqqqqq(
      *(_DWORD *)(a1 + 124),
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v95,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v70[8],
      v70[10],
      v70[11],
      v70[12]);
  }
  return v18 != *(_DWORD *)(*(_QWORD *)(a1 + 688) + 36LL);
}
