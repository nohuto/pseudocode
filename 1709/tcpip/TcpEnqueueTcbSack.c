/*
 * XREFs of TcpEnqueueTcbSack @ 0x1C00938F0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD30 (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C002EE28 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C0030A60 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0092450 (TcpComputeRtoTcbSendInternal.c)
 *     TcpComputeLogarithm @ 0x1C0094204 (TcpComputeLogarithm.c)
 *     TcpComputeRtoTcb @ 0x1C0094278 (TcpComputeRtoTcb.c)
 *     TcpUpdateRtoTcbSend @ 0x1C00A2608 (TcpUpdateRtoTcbSend.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0pqqq @ 0x1C0120040 (McTemplateK0pqqq.c)
 *     McTemplateK0pqqqqqq @ 0x1C0120170 (McTemplateK0pqqqqqq.c)
 *     McTemplateK0pqqqqqqq @ 0x1C0120304 (McTemplateK0pqqqqqqq.c)
 *     McTemplateK0pqqzq @ 0x1C0120700 (McTemplateK0pqqzq.c)
 *     TcpTcbChangeFastopenState @ 0x1C0121AB8 (TcpTcbChangeFastopenState.c)
 *     RackGetSequenceNumber @ 0x1C0139388 (RackGetSequenceNumber.c)
 */

bool __fastcall TcpEnqueueTcbSack(_QWORD *Arg0, int a2, _QWORD *a3)
{
  _QWORD *v3; // r12
  unsigned __int64 v5; // r13
  __int64 v6; // rax
  __int64 v7; // r15
  unsigned int v8; // ebx
  __int64 v9; // rax
  unsigned int v10; // r9d
  unsigned __int32 v11; // r11d
  unsigned __int32 v12; // r14d
  unsigned __int32 v13; // ebx
  unsigned int v14; // eax
  unsigned __int32 v15; // r10d
  unsigned __int32 v16; // r15d
  int v17; // r8d
  int v18; // edx
  __int64 v19; // r8
  int v20; // r11d
  int v21; // edx
  __int64 *v22; // r15
  __int64 v23; // r12
  int v24; // r9d
  int v25; // eax
  __int64 *v26; // rcx
  int v27; // r10d
  int v28; // edx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  int v31; // ebx
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // ebx
  unsigned int SequenceNumber; // r15d
  __int64 v37; // rdx
  int v38; // r11d
  unsigned int v39; // r9d
  unsigned __int16 v40; // r8
  __int16 v41; // r10
  unsigned __int16 v42; // cx
  __int64 v43; // rdx
  __int64 *v44; // r12
  int v45; // r13d
  __int64 v46; // rbx
  int v47; // ecx
  int v48; // ecx
  __int64 v49; // rcx
  unsigned int LockArray_high; // ecx
  KSPIN_LOCK v51; // rbx
  KSPIN_LOCK *v52; // r14
  KSPIN_LOCK v53; // rax
  int v54; // ecx
  int v55; // edx
  int v56; // r14d
  __int64 v57; // r9
  int v58; // ecx
  PVOID PoolWithTag; // rax
  int v60; // r9d
  int v61; // r10d
  _DWORD *v62; // r8
  __int64 v63; // rax
  __int64 v64; // rdx
  int v65; // ecx
  __int64 v66; // r14
  __int64 v67; // rax
  unsigned __int64 v68; // r12
  unsigned __int64 v69; // r15
  __int16 v70; // dx
  int v71; // eax
  unsigned int v72; // edx
  _DWORD *v73; // rbx
  char v74; // dl
  _DWORD *v75; // rdx
  unsigned int Arg2; // [rsp+30h] [rbp-A1h]
  unsigned int Arg3; // [rsp+38h] [rbp-99h]
  unsigned __int32 v78; // [rsp+68h] [rbp-69h]
  int v79; // [rsp+6Ch] [rbp-65h]
  int v80; // [rsp+70h] [rbp-61h]
  int v81; // [rsp+74h] [rbp-5Dh]
  unsigned int v82; // [rsp+74h] [rbp-5Dh]
  unsigned int v83; // [rsp+78h] [rbp-59h]
  int v84; // [rsp+7Ch] [rbp-55h]
  unsigned int v85; // [rsp+80h] [rbp-51h]
  unsigned __int32 v86; // [rsp+84h] [rbp-4Dh]
  unsigned __int32 v87; // [rsp+88h] [rbp-49h]
  GUID Activity; // [rsp+A0h] [rbp-31h] BYREF
  _QWORD v91[2]; // [rsp+B0h] [rbp-21h] BYREF
  _QWORD v92[2]; // [rsp+C0h] [rbp-11h] BYREF
  _QWORD v93[2]; // [rsp+D0h] [rbp-1h] BYREF
  _QWORD v94[2]; // [rsp+E0h] [rbp+Fh] BYREF
  _QWORD v95[2]; // [rsp+F0h] [rbp+1Fh] BYREF

  v3 = a3;
  v5 = ((unsigned __int64)*(unsigned __int8 *)(a3[1] + 1LL) - 2) >> 3;
  if ( !(_DWORD)v5 )
  {
    if ( (Arg0[73] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(Arg0[86] + 16LL) + 16LL);
    return 0;
  }
  if ( (Arg0[73] & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(Arg0[86] + 16LL) + 16LL);
    *(_DWORD *)(*(_QWORD *)(Arg0[86] + 16LL) + 20LL) += v5;
  }
  if ( !Arg0[89] )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x65526354u);
    Arg0[89] = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x38uLL);
      *(_DWORD *)Arg0[89] = *((_DWORD *)Arg0 + 31);
      *(_DWORD *)(Arg0[89] + 52LL) = *((_DWORD *)Arg0 + 31);
    }
  }
  v6 = Arg0[89];
  if ( !v6 )
    return 0;
  if ( !*(_DWORD *)(v6 + 32) )
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v51 = MEMORY[0xFFFFF78000000008];
      v52 = &TimerTable[51 * LockArray_high];
      if ( MEMORY[0xFFFFF78000000008] != v52[3] )
      {
        v52[2] = TcpConvertPerformanceCounterToMicroseconds(
                   (__int64)&TimerTable[51 * LockArray_high],
                   MEMORY[0xFFFFF78000000008]);
        v52[3] = v51;
      }
      v53 = v52[2];
    }
    else
    {
      LODWORD(v53) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    *(_DWORD *)(Arg0[89] + 20LL) = v53;
  }
  v7 = Arg0[89];
  v8 = *(_DWORD *)(v7 + 32);
  if ( v8 > 6
    && v8 > (unsigned __int8)TcpComputeLogarithm((unsigned int)(*((_DWORD *)Arg0 + 33) - *((_DWORD *)Arg0 + 31))) )
  {
    return 0;
  }
  v9 = v3[1];
  v10 = 0;
  v11 = *((_DWORD *)Arg0 + 31);
  v78 = v11;
  v85 = 0;
  v80 = *(_DWORD *)(v7 + 36);
  v12 = _byteswap_ulong(*(_DWORD *)(v9 + 2));
  v13 = _byteswap_ulong(*(_DWORD *)(v9 + 6));
  v14 = v5 - 1;
  do
  {
    if ( v10 < v14 )
    {
      v33 = v3[1];
      v34 = v10 + 1;
      v16 = _byteswap_ulong(*(_DWORD *)(v33 + 8 * v34 + 2));
      v15 = _byteswap_ulong(*(_DWORD *)(v33 + 8 * v34 + 6));
    }
    else
    {
      v15 = 0;
      v16 = 0;
    }
    v86 = v16;
    v87 = v15;
    if ( (int)(v12 - v13) < 0 )
    {
      if ( (v17 = *((_DWORD *)Arg0 + 31), (int)(v12 - v17) >= 0) && (v18 = *((_DWORD *)Arg0 + 33), (int)(v12 - v18) < 0)
        || (int)(v13 - v17) > 0 && (v18 = *((_DWORD *)Arg0 + 33), (int)(v13 - v18) <= 0) )
      {
        if ( v10 || (int)(v12 - a2) >= 0 && ((unsigned int)v5 <= 1 || (int)(v12 - v16) < 0 || (int)(v13 - v15) > 0) )
        {
          if ( (int)(v12 - v17) >= 0 || (v12 = *((_DWORD *)Arg0 + 31), (int)(v17 - v13) < 0) )
          {
            if ( (int)(v13 - v18) <= 0 || (v13 = v18, (int)(v12 - v18) < 0) )
            {
              if ( (Arg0[15] & 0x3000) == 0x3000
                && Arg0[67]
                && (int)(*((_DWORD *)Arg0 + 136) - v12) >= 0
                && (int)(*((_DWORD *)Arg0 + 136) - v13) <= 0 )
              {
                v82 = HIDWORD(KeGetPcr()[1].LockArray);
                v68 = TcpQueryMicrosecondCount(v82, 0) / 0x3E8uLL;
                v69 = TcpQueryMicrosecondCount(v82, 0) - Arg0[67];
                if ( v69 > 0x1D4C000 )
                  v69 = 30720000LL;
                v70 = (*((_WORD *)Arg0 + 61) >> 1) & 0x1F;
                if ( v70 != 0
                  && (*((_BYTE *)Arg0 + 116) & 1) != 0
                  && v70 != 19
                  && v69 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  TcpTcbChangeFastopenState(Arg0, 21LL);
                }
                TcpUpdateRtoTcbSend(Arg0, (unsigned int)v69);
                Arg0[67] = 0LL;
                if ( v69 >> 10 > (unsigned int)TcpComputeRtoTcb(Arg0) )
                {
                  *((_DWORD *)Arg0 + 153) &= ~1u;
                  TcpUpdateRtoTcbSend(Arg0, (unsigned int)v69);
                }
                *((_DWORD *)Arg0 + 137) = 0;
                *((_WORD *)Arg0 + 60) &= 0x8FFFu;
                if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                  && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
                  && (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
                {
                  Arg3 = *((_DWORD *)Arg0 + 132) >> 3;
                  *(_QWORD *)Activity.Data4 = 0LL;
                  Arg2 = *((_DWORD *)Arg0 + 133) >> 2;
                  *(_QWORD *)&Activity.Data1 = Arg0;
                  McTemplateK0pqqq(
                    (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
                    &TCP_RTT_RESILIENCY_DETECTION,
                    &Activity,
                    Arg0,
                    v69 >> 10,
                    Arg2,
                    Arg3);
                }
                if ( *((_DWORD *)Arg0 + 31) - *((_DWORD *)Arg0 + 33) < 0 )
                {
                  v71 = TcpComputeRtoTcbSendInternal((__int64)Arg0, 0);
                  TcpStartTimerTcbAndTraceInternal((__int64)Arg0, 0, v71, v68, v82, 0);
                }
              }
              if ( (Arg0[15] & 0x800) == 0 && (*((_DWORD *)Arg0 + 153) & 0x100000) == 0 && *((int *)Arg0 + 29) < 0 )
              {
                v58 = *((_DWORD *)Arg0 + 44);
                if ( (int)(v58 - v12) >= 0 && (int)(v58 - v13) <= 0 )
                {
                  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x80000) != 0 )
                  {
                    v91[1] = 0LL;
                    v91[0] = Arg0;
                    McTemplateK0pqqzq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_BH_DETECT_FULL_SIZE_ACK,
                      (unsigned int)v91,
                      (_DWORD)Arg0,
                      v58,
                      0,
                      0LL,
                      1);
                  }
                  *((_DWORD *)Arg0 + 153) |= 0x100000u;
                  TcpTcbDelay((__int64)Arg0, HIDWORD(KeGetPcr()[1].LockArray));
                }
              }
              v19 = Arg0[89];
              *((_WORD *)Arg0 + 61) &= ~0x80u;
              v20 = 0;
              v84 = 0;
              v21 = 0;
              v81 = 0;
              v22 = (__int64 *)(v19 + 24);
              v79 = 0;
              v23 = 0LL;
              v24 = 0;
              if ( *(_QWORD *)(v19 + 24) )
              {
                v25 = *(_DWORD *)(v19 + 52);
                while ( 1 )
                {
                  v26 = (__int64 *)*v22;
                  v27 = *(_DWORD *)(*v22 + 8);
                  if ( v27 == v25 )
                  {
                    v23 = *v22;
                    v81 = v24;
                    v20 = v21;
                    v84 = v21;
                  }
                  v28 = *((_DWORD *)v26 + 3);
                  if ( (int)(v12 - v28) <= 0 )
                    break;
                  v24 += *((_DWORD *)v26 + 4);
                  v79 += v28 - v27;
                  v22 = (__int64 *)*v22;
                  v25 = *(_DWORD *)(v19 + 52);
                  v21 = v79;
                  if ( !*v26 )
                    goto LABEL_31;
                }
                if ( (int)(v13 - v27) >= 0 )
                {
                  if ( (int)(v12 - v27) < 0 || (int)(v13 - v28) > 0 )
                  {
                    ++*(_DWORD *)(v19 + 36);
                    ++*(_DWORD *)(*v22 + 16);
                    v54 = *(_DWORD *)(*v22 + 8);
                    if ( (int)(v12 - v54) < 0 )
                    {
                      *(_DWORD *)(Arg0[89] + 40LL) += v54 - v12;
                      *(_DWORD *)(*v22 + 8) = v12;
                      if ( v23 == *v22 )
                      {
                        *(_DWORD *)(Arg0[89] + 52LL) = *(_DWORD *)(v23 + 8);
                        *(_DWORD *)(Arg0[89] + 48LL) = *(_DWORD *)(Arg0[89] + 52LL) - *((_DWORD *)Arg0 + 31) - v20;
                      }
                    }
                    v55 = *(_DWORD *)(*v22 + 12);
                    if ( (int)(v13 - v55) > 0 )
                    {
                      v56 = 0;
                      *(_DWORD *)(Arg0[89] + 40LL) += v13 - v55;
                      *(_DWORD *)(*v22 + 12) = v13;
                      while ( 1 )
                      {
                        v57 = *(_QWORD *)*v22;
                        if ( !v57 || (int)(v13 - *(_DWORD *)(v57 + 8)) < 0 )
                          break;
                        --*(_DWORD *)(Arg0[89] + 32LL);
                        *(_DWORD *)(*v22 + 16) += *(_DWORD *)(v57 + 16);
                        *(_QWORD *)*v22 = *(_QWORD *)v57;
                        v64 = Arg0[89];
                        if ( *(_DWORD *)(v64 + 52) == *(_DWORD *)(v57 + 8) )
                        {
                          *(_DWORD *)(v64 + 52) = *(_DWORD *)(*v22 + 8);
                          *(_DWORD *)(Arg0[89] + 48LL) = *(_DWORD *)(Arg0[89] + 52LL) - *((_DWORD *)Arg0 + 31) - v79;
                        }
                        v65 = *(_DWORD *)(v57 + 12);
                        if ( (int)(v13 - v65) <= 0 )
                        {
                          *(_DWORD *)(*v22 + 12) = *(_DWORD *)(v57 + 12);
                          v56 += v13 - *(_DWORD *)(v57 + 8);
                          FsbFree(v57);
                          break;
                        }
                        v56 += v65 - *(_DWORD *)(v57 + 8);
                        FsbFree(v57);
                      }
                      *(_DWORD *)(Arg0[89] + 40LL) -= v56;
                    }
                  }
                  v12 = v13;
                }
              }
LABEL_31:
              if ( (int)(v12 - v13) < 0 )
              {
                v63 = FsbAllocateAtDpcLevel(TcpSackPool);
                if ( v63 )
                {
                  *(_DWORD *)(v63 + 8) = v12;
                  *(_DWORD *)(v63 + 12) = v13;
                  *(_DWORD *)(v63 + 16) = 1;
                  *(_QWORD *)v63 = *v22;
                  *v22 = v63;
                  ++*(_DWORD *)(Arg0[89] + 32LL);
                  *(_DWORD *)(Arg0[89] + 36LL) += *(_DWORD *)(v63 + 16);
                  *(_DWORD *)(Arg0[89] + 40LL) += *(_DWORD *)(v63 + 12) - *(_DWORD *)(v63 + 8);
                  if ( *(_DWORD *)(Arg0[89] + 32LL) == 1
                    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
                    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
                    && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
                  {
                    v92[0] = Arg0;
                    v92[1] = 0LL;
                    McTemplateK0pqqzq(
                      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                      (unsigned int)&TCP_LOSS_RECOVERY_SACK_ENTRY,
                      (unsigned int)v92,
                      (_DWORD)Arg0,
                      *((_DWORD *)Arg0 + 31),
                      *((_DWORD *)Arg0 + 33),
                      0LL,
                      0);
                  }
                  if ( (Arg0[73] & 2) != 0 )
                    ++*(_DWORD *)(*(_QWORD *)(Arg0[86] + 16LL) + 124LL);
                  goto LABEL_32;
                }
                v11 = v78;
                v10 = v5;
              }
              else
              {
LABEL_32:
                v29 = (_QWORD *)*v22;
                v11 = v78;
                if ( !*(_QWORD *)*v22 )
                {
                  if ( (int)(v13 - *((_DWORD *)v29 + 3)) >= 0 )
                    v11 = v13;
                  v78 = v11;
                }
                v30 = Arg0[89];
                if ( *((_DWORD *)v29 + 2) - *(_DWORD *)(v30 + 52) > 0 )
                {
                  if ( v23 )
                  {
                    v60 = v84;
                    v61 = v81;
                  }
                  else
                  {
                    v23 = *(_QWORD *)(v30 + 24);
                    v61 = 0;
                    v60 = 0;
                  }
                  do
                  {
                    v62 = (_DWORD *)Arg0[89];
                    if ( (unsigned int)(v62[9] - v61) < 3 && v62[10] - v60 < (unsigned int)(3 * *((_DWORD *)Arg0 + 41)) )
                      break;
                    v62[13] = *(_DWORD *)(v23 + 8);
                    *(_DWORD *)(Arg0[89] + 48LL) = *(_DWORD *)(Arg0[89] + 52LL) - *((_DWORD *)Arg0 + 31) - v60;
                    v61 += *(_DWORD *)(v23 + 16);
                    v60 += *(_DWORD *)(v23 + 12) - *(_DWORD *)(v23 + 8);
                    v23 = *(_QWORD *)v23;
                  }
                  while ( v23 != *(_QWORD *)*v22 );
                }
                v10 = v85;
              }
              v3 = a3;
            }
          }
        }
        else
        {
          ++*((_BYTE *)Arg0 + 563);
        }
      }
    }
    v12 = v86;
    ++v10;
    v13 = v87;
    v14 = v5 - 1;
    v85 = v10;
  }
  while ( v10 < (unsigned int)v5 );
  if ( (*((_BYTE *)Arg0 + 605) & 0x40) == 0 )
    goto LABEL_38;
  v35 = *(_DWORD *)(Arg0[89] + 52LL);
  SequenceNumber = v35;
  if ( (int)(v11 - v35) > 0 && (int)(*((_DWORD *)Arg0 + 33) - v11) >= 0 )
  {
    v37 = Arg0[90];
    v38 = 0;
    v39 = *(_DWORD *)(Arg0[89] + 52LL);
    v40 = *(_WORD *)(v37 + 14);
    v41 = *(_WORD *)(v37 + 12);
    v42 = v40;
    if ( v40 != v41 )
    {
      do
      {
        if ( (int)(v78 - *(_DWORD *)(v37 + 4LL * v42 + 16)) <= 0 )
          break;
        v38 = *(_DWORD *)(v37 + 4LL * v42 + 80);
        v42 = (unsigned __int16)(v42 + 1) < 0x10u ? v42 + 1 : 0;
      }
      while ( v42 != v41 );
      if ( v38 && v40 != v41 )
      {
        do
        {
          if ( v38 - *(_DWORD *)(v37 + 4LL * v40 + 80) <= *(_DWORD *)(v37 + 4) )
            break;
          if ( (int)(*(_DWORD *)(v37 + 4LL * v40 + 16) - v39) > 0 )
            v39 = *(_DWORD *)(v37 + 4LL * v40 + 16);
          v40 = (unsigned __int16)(v40 + 1) < 0x10u ? v40 + 1 : 0;
        }
        while ( v40 != v41 );
      }
    }
    SequenceNumber = v39;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
    {
      v93[1] = 0LL;
      v93[0] = Arg0;
      McTemplateK0pqqqqqqq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RACK_EVENT,
        (unsigned int)v93,
        (_DWORD)Arg0,
        5,
        *(_DWORD *)v37,
        *(_DWORD *)(v37 + 4),
        *(_DWORD *)(v37 + 8),
        v39,
        v78,
        v35);
    }
  }
  if ( (*((_BYTE *)Arg0 + 601) & 0x10) != 0 )
  {
    if ( *a3 )
    {
      v72 = *(_DWORD *)(*a3 + 6LL);
      if ( v72 )
      {
        v73 = (_DWORD *)Arg0[90];
        SequenceNumber = RackGetSequenceNumber(v73, _byteswap_ulong(v72) << 10, SequenceNumber);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x40000) != 0 )
        {
          v94[0] = Arg0;
          v94[1] = 0LL;
          McTemplateK0pqqqqqqq(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RACK_EVENT,
            (unsigned int)v94,
            (_DWORD)Arg0,
            5,
            *v73,
            v73[1],
            v73[2],
            SequenceNumber,
            v74,
            *((_DWORD *)Arg0 + 132) >> 3);
        }
      }
    }
  }
  v43 = Arg0[89];
  if ( (int)(SequenceNumber - *(_DWORD *)(v43 + 52)) <= 0 )
    goto LABEL_38;
  v44 = (__int64 *)(v43 + 24);
  v45 = 0;
  v46 = *(_QWORD *)(v43 + 24);
  if ( !v46 )
    goto LABEL_123;
  do
  {
    v47 = *(_DWORD *)(v46 + 12);
    if ( (int)(SequenceNumber - v47) <= 0 )
      break;
    v48 = v47 - *(_DWORD *)(v46 + 8);
    v44 = (__int64 *)v46;
    v46 = *(_QWORD *)v46;
    v45 += v48;
  }
  while ( v46 );
  if ( !v46 || (int)(SequenceNumber - *(_DWORD *)(v46 + 8)) < 0 )
  {
LABEL_123:
    v66 = 0LL;
    v83 = *(_DWORD *)(v43 + 32);
    if ( v83 <= 6
      || v83 <= (unsigned __int8)TcpComputeLogarithm((unsigned int)(*((_DWORD *)Arg0 + 33) - *((_DWORD *)Arg0 + 31))) )
    {
      v67 = FsbAllocateAtDpcLevel(TcpSackPool);
      v66 = v67;
      if ( v67 )
      {
        *(_DWORD *)(v67 + 8) = SequenceNumber;
        *(_DWORD *)(v67 + 12) = SequenceNumber;
        *(_DWORD *)(v67 + 16) = 1;
        *(_QWORD *)v67 = v46;
        *v44 = v67;
        ++*(_DWORD *)(Arg0[89] + 32LL);
        *(_DWORD *)(Arg0[89] + 36LL) += *(_DWORD *)(v67 + 16);
      }
    }
    v46 = v66;
  }
  if ( v46 && (v49 = Arg0[89], *(_DWORD *)(v46 + 8) - *(_DWORD *)(v49 + 52) > 0) )
  {
    *(_DWORD *)(v49 + 52) = *(_DWORD *)(v46 + 8);
    *(_DWORD *)(Arg0[89] + 48LL) = *(_DWORD *)(Arg0[89] + 52LL) - *((_DWORD *)Arg0 + 31) - v45;
    v31 = *(_DWORD *)(Arg0[89] + 36LL) - 1;
    if ( (Arg0[73] & 2) != 0 )
      ++*(_DWORD *)(*(_QWORD *)(Arg0[86] + 16LL) + 132LL);
  }
  else
  {
LABEL_38:
    v31 = v80;
  }
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)Arg0 + 305) & 0x200) != 0)
    && (dword_1C01F6F38 & 1) != 0 )
  {
    v75 = (_DWORD *)Arg0[89];
    v95[0] = Arg0;
    v95[1] = 0LL;
    McTemplateK0pqqqqqq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_SACK_UPDATE,
      (unsigned int)v95,
      (_DWORD)Arg0,
      *((_DWORD *)Arg0 + 31),
      *((_DWORD *)Arg0 + 33),
      v75[8],
      v75[10],
      v75[11],
      v75[12]);
  }
  return v31 != *(_DWORD *)(Arg0[89] + 36LL);
}
