/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C005C4D0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpComputeRtoTcbSend @ 0x1C0070970 (TcpComputeRtoTcbSend.c)
 *     TcpComputeRtoTcb @ 0x1C0070A9C (TcpComputeRtoTcb.c)
 *     TcpUpdateRtoTcbSend @ 0x1C007CFC0 (TcpUpdateRtoTcbSend.c)
 *     TcpComputeLogarithm @ 0x1C00B79B0 (TcpComputeLogarithm.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Template_pqqq @ 0x1C0117618 (Template_pqqq.c)
 *     Template_pqqqqqq @ 0x1C0117740 (Template_pqqqqqq.c)
 *     Template_pqqzq @ 0x1C0117A58 (Template_pqqzq.c)
 */

bool __fastcall TcpEnqueueTcbSack(unsigned __int64 a1, int a2, __int64 a3)
{
  char v5; // al
  unsigned __int64 v6; // r13
  __int64 v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // r9d
  unsigned __int32 v11; // r14d
  unsigned __int32 v12; // esi
  unsigned int v13; // eax
  unsigned __int32 v14; // r11d
  unsigned __int32 v15; // r10d
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // r13
  int v21; // r9d
  int v22; // r8d
  __int64 *v23; // r15
  int i; // eax
  __int64 *v25; // rcx
  int v26; // r11d
  int v27; // edx
  int v28; // ecx
  int v29; // edx
  int v30; // r14d
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v34; // rcx
  int v35; // r10d
  int v36; // r9d
  _DWORD *v37; // r8
  PVOID PoolWithTag; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // ecx
  int v45; // ecx
  unsigned __int64 v46; // r13
  __int64 v47; // r8
  unsigned __int64 v48; // r15
  int v49; // ecx
  __int64 v50; // r8
  int v51; // eax
  _DWORD *v52; // rcx
  __int64 v53; // [rsp+28h] [rbp-79h]
  int v54; // [rsp+30h] [rbp-71h]
  int v55; // [rsp+30h] [rbp-71h]
  int v56; // [rsp+38h] [rbp-69h]
  int v57; // [rsp+58h] [rbp-49h]
  unsigned int LockArray_high; // [rsp+58h] [rbp-49h]
  int v59; // [rsp+5Ch] [rbp-45h]
  unsigned int v60; // [rsp+60h] [rbp-41h]
  unsigned __int32 v61; // [rsp+64h] [rbp-3Dh]
  int v62; // [rsp+68h] [rbp-39h]
  unsigned __int32 v63; // [rsp+6Ch] [rbp-35h]
  unsigned int v64; // [rsp+74h] [rbp-2Dh]
  int v65; // [rsp+78h] [rbp-29h]
  unsigned int v67; // [rsp+80h] [rbp-21h]
  __int128 v69; // [rsp+90h] [rbp-11h] BYREF
  _QWORD v70[2]; // [rsp+A0h] [rbp-1h] BYREF
  _QWORD v71[2]; // [rsp+B0h] [rbp+Fh] BYREF
  _QWORD v72[2]; // [rsp+C0h] [rbp+1Fh] BYREF

  v5 = *(_BYTE *)(a1 + 552);
  v6 = ((unsigned __int64)*(unsigned __int8 *)(*(_QWORD *)(a3 + 8) + 1LL) - 2) >> 3;
  v67 = v6;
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
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x65526354u);
    *(_QWORD *)(a1 + 688) = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      **(_DWORD **)(a1 + 688) = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(a1 + 124);
    }
  }
  v7 = *(_QWORD *)(a1 + 688);
  if ( !v7 )
    return 0;
  v8 = *(_DWORD *)(v7 + 24);
  if ( v8 > 6
    && v8 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(*(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124))) )
  {
    return 0;
  }
  v9 = *(_QWORD *)(a3 + 8);
  v10 = 0;
  v65 = *(_DWORD *)(v7 + 28);
  v60 = 0;
  v11 = _byteswap_ulong(*(_DWORD *)(v9 + 2));
  v12 = _byteswap_ulong(*(_DWORD *)(v9 + 6));
  v13 = v6 - 1;
  v64 = v6 - 1;
  do
  {
    if ( v10 < v13 )
    {
      v41 = v10 + 1;
      v42 = *(_QWORD *)(a3 + 8);
      v14 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 6));
      v63 = v14;
      v15 = _byteswap_ulong(*(_DWORD *)(v42 + 8 * v41 + 2));
    }
    else
    {
      v14 = 0;
      v63 = 0;
      v15 = 0;
    }
    v61 = v15;
    if ( (int)(v11 - v12) < 0 )
    {
      if ( (v16 = *(unsigned int *)(a1 + 124), (int)(v11 - v16) >= 0)
        && (v17 = *(_DWORD *)(a1 + 132), (int)(v11 - v17) < 0)
        || (int)(v12 - v16) > 0 && (v17 = *(_DWORD *)(a1 + 132), (int)(v12 - v17) <= 0) )
      {
        if ( !v10 && ((int)(v11 - a2) < 0 || (unsigned int)v6 > 1 && (int)(v11 - v15) >= 0 && (int)(v12 - v14) <= 0) )
        {
          ++*(_BYTE *)(a1 + 531);
          goto LABEL_39;
        }
        if ( (int)(v11 - v16) >= 0 || (v11 = *(_DWORD *)(a1 + 124), (int)(v16 - v12) < 0) )
        {
          if ( (int)(v12 - v17) <= 0 || (v12 = v17, (int)(v11 - v17) < 0) )
          {
            if ( (*(_WORD *)(a1 + 120) & 0x3000) == 0x3000 )
            {
              if ( *(_QWORD *)(a1 + 504) )
              {
                v45 = *(_DWORD *)(a1 + 512);
                if ( (int)(v45 - v11) >= 0 && (int)(v45 - v12) <= 0 )
                {
                  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
                  v46 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
                  v48 = TcpQueryMicrosecondCount(LockArray_high, 0) - *(_QWORD *)(a1 + 504);
                  if ( v48 > 0x1D4C000 )
                    v48 = 30720000LL;
                  TcpUpdateRtoTcbSend(a1, (unsigned int)v48, v47);
                  *(_QWORD *)(a1 + 504) = 0LL;
                  if ( v48 >> 10 > (unsigned int)TcpComputeRtoTcb(a1) )
                  {
                    *(_DWORD *)(a1 + 580) &= ~1u;
                    TcpUpdateRtoTcbSend(a1, (unsigned int)v48, v50);
                  }
                  *(_DWORD *)(a1 + 516) = 0;
                  *(_WORD *)(a1 + 120) &= 0x8FFFu;
                  if ( dword_1C01B8064 == 1 )
                  {
                    if ( !TcpipTraceFiltersExist || (v49 = 4096, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                    {
                      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                      {
                        v71[1] = 0LL;
                        v56 = *(_DWORD *)(a1 + 496);
                        v54 = *(_DWORD *)(a1 + 500);
                        v71[0] = a1;
                        Template_pqqq(
                          v49,
                          (unsigned int)&TCP_RTT_RESILIENCY_DETECTION,
                          (unsigned int)v71,
                          a1,
                          v48 >> 10,
                          v54,
                          v56);
                      }
                    }
                  }
                  if ( *(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 132) < 0 )
                  {
                    LOBYTE(v16) = 1;
                    v51 = TcpComputeRtoTcbSend(a1, v16);
                    TcpStartTimerTcbAndTraceInternal(a1, 0, v51, v46, LockArray_high, 0);
                  }
                }
              }
            }
            if ( (*(_WORD *)(a1 + 120) & 0x800) == 0
              && (*(_DWORD *)(a1 + 580) & 0x400000) == 0
              && *(int *)(a1 + 116) < 0 )
            {
              v34 = *(unsigned int *)(a1 + 176);
              if ( (int)(v34 - v11) >= 0 && (int)(v34 - v12) <= 0 )
              {
                if ( dword_1C01B8064 == 1 )
                {
                  if ( !TcpipTraceFiltersExist || (HIDWORD(v16) = 0, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                  {
                    if ( (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                    {
                      LODWORD(v53) = *(_DWORD *)(a1 + 176);
                      v69 = a1;
                      Template_pqqzq(v34, &TCP_BH_DETECT_FULL_SIZE_ACK, &v69, a1, v53, 0, 0LL, 1);
                    }
                  }
                }
                *(_DWORD *)(a1 + 580) |= 0x400000u;
                LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
                TcpTcbDelay(a1, v16);
              }
            }
            v18 = *(_QWORD *)(a1 + 688);
            v19 = 0;
            v20 = 0LL;
            v57 = 0;
            v21 = 0;
            v62 = 0;
            v22 = 0;
            v59 = 0;
            v23 = (__int64 *)(v18 + 16);
            if ( *(_QWORD *)(v18 + 16) )
            {
              for ( i = *(_DWORD *)(v18 + 44); ; i = *(_DWORD *)(v18 + 44) )
              {
                v25 = (__int64 *)*v23;
                v26 = *(_DWORD *)(*v23 + 8);
                if ( v26 == i )
                {
                  v20 = *v23;
                  v57 = v22;
                  v21 = v19;
                  v62 = v19;
                }
                v27 = *((_DWORD *)v25 + 3);
                if ( (int)(v11 - v27) <= 0 )
                  break;
                v22 += *((_DWORD *)v25 + 4);
                v59 += v27 - v26;
                v23 = (__int64 *)*v23;
                if ( !*v25 )
                  goto LABEL_36;
                v19 = v59;
              }
              if ( (int)(v12 - v26) >= 0 )
              {
                if ( (int)(v11 - v26) < 0 || (int)(v12 - v27) > 0 )
                {
                  ++*(_DWORD *)(v18 + 28);
                  ++*(_DWORD *)(*v23 + 16);
                  v28 = *(_DWORD *)(*v23 + 8);
                  if ( (int)(v11 - v28) < 0 )
                  {
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v28 - v11;
                    *(_DWORD *)(*v23 + 8) = v11;
                    if ( v20 == *v23 )
                    {
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL) = *(_DWORD *)(v20 + 8);
                      *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                                - *(_DWORD *)(a1 + 124)
                                                                - v21;
                    }
                  }
                  v29 = *(_DWORD *)(*v23 + 12);
                  if ( (int)(v12 - v29) > 0 )
                  {
                    v30 = 0;
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v12 - v29;
                    *(_DWORD *)(*v23 + 12) = v12;
                    while ( 1 )
                    {
                      v31 = *(_QWORD *)*v23;
                      if ( !v31 || (int)(v12 - *(_DWORD *)(v31 + 8)) < 0 )
                        break;
                      --*(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL);
                      *(_DWORD *)(*v23 + 16) += *(_DWORD *)(v31 + 16);
                      *(_QWORD *)*v23 = *(_QWORD *)v31;
                      v43 = *(_QWORD *)(a1 + 688);
                      if ( *(_DWORD *)(v43 + 44) == *(_DWORD *)(v31 + 8) )
                      {
                        *(_DWORD *)(v43 + 44) = *(_DWORD *)(*v23 + 8);
                        *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                                  - *(_DWORD *)(a1 + 124)
                                                                  - v59;
                      }
                      v44 = *(_DWORD *)(v31 + 12);
                      if ( (int)(v12 - v44) <= 0 )
                      {
                        *(_DWORD *)(*v23 + 12) = *(_DWORD *)(v31 + 12);
                        v30 += v12 - *(_DWORD *)(v31 + 8);
                        FsbFree(v31);
                        break;
                      }
                      v30 += v44 - *(_DWORD *)(v31 + 8);
                      FsbFree(v31);
                    }
                    *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) -= v30;
                  }
                }
                v11 = v12;
              }
            }
LABEL_36:
            if ( (int)(v11 - v12) < 0 )
            {
              v39 = FsbAllocateAtDpcLevel(TcpSackPool);
              if ( !v39 )
              {
                LODWORD(v6) = v67;
                v10 = v67;
                goto LABEL_39;
              }
              *(_DWORD *)(v39 + 8) = v11;
              *(_DWORD *)(v39 + 12) = v12;
              *(_DWORD *)(v39 + 16) = 1;
              *(_QWORD *)v39 = *v23;
              *v23 = v39;
              ++*(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL);
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL) += *(_DWORD *)(v39 + 16);
              v40 = (unsigned int)(*(_DWORD *)(v39 + 12) - *(_DWORD *)(v39 + 8));
              *(_DWORD *)(*(_QWORD *)(a1 + 688) + 32LL) += v40;
              if ( *(_DWORD *)(*(_QWORD *)(a1 + 688) + 24LL) == 1 && dword_1C01B8064 == 1 )
              {
                if ( !TcpipTraceFiltersExist || (v40 = 4096LL, (*(_WORD *)(a1 + 578) & 0x1000) != 0) )
                {
                  if ( (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                  {
                    v70[1] = 0LL;
                    v55 = *(_DWORD *)(a1 + 132);
                    LODWORD(v53) = *(_DWORD *)(a1 + 124);
                    v70[0] = a1;
                    Template_pqqzq(v40, &TCP_LOSS_RECOVERY_SACK_ENTRY, v70, a1, v53, v55, 0LL, 0);
                  }
                }
              }
            }
            v32 = *(_QWORD *)(a1 + 688);
            if ( *(_DWORD *)(*v23 + 8) - *(_DWORD *)(v32 + 44) > 0 )
            {
              if ( v20 )
              {
                v36 = v62;
                v35 = v57;
              }
              else
              {
                v20 = *(_QWORD *)(v32 + 16);
                v35 = 0;
                v36 = 0;
              }
              do
              {
                v37 = *(_DWORD **)(a1 + 688);
                if ( (unsigned int)(v37[7] - v35) < 3 && v37[8] - v36 < (unsigned int)(3 * *(_DWORD *)(a1 + 168)) )
                  break;
                v37[11] = *(_DWORD *)(v20 + 8);
                *(_DWORD *)(*(_QWORD *)(a1 + 688) + 40LL) = *(_DWORD *)(*(_QWORD *)(a1 + 688) + 44LL)
                                                          - v36
                                                          - *(_DWORD *)(a1 + 124);
                v35 += *(_DWORD *)(v20 + 16);
                v36 += *(_DWORD *)(v20 + 12) - *(_DWORD *)(v20 + 8);
                v20 = *(_QWORD *)v20;
              }
              while ( v20 != *(_QWORD *)*v23 );
            }
            LODWORD(v6) = v67;
            v10 = v60;
          }
        }
      }
    }
LABEL_39:
    v11 = v61;
    ++v10;
    v12 = v63;
    v13 = v64;
    v60 = v10;
  }
  while ( v10 < (unsigned int)v6 );
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (dword_1C01BECB8 & 1) != 0 )
  {
    v52 = *(_DWORD **)(a1 + 688);
    v72[0] = a1;
    v72[1] = 0LL;
    Template_pqqqqqq(
      *(_DWORD *)(a1 + 124),
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v72,
      a1,
      *(_DWORD *)(a1 + 124),
      *(_DWORD *)(a1 + 132),
      v52[6],
      v52[8],
      v52[9],
      v52[10]);
  }
  return v65 != *(_DWORD *)(*(_QWORD *)(a1 + 688) + 28LL);
}
