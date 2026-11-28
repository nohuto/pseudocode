/*
 * XREFs of TcpUpdateTcbEstats @ 0x1C005A200
 * Callers:
 *     TcpBeginTcbRcvWndTuning @ 0x1C0001270 (TcpBeginTcbRcvWndTuning.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C0001328 (TcpTcbStartFineRttEstimation.c)
 *     TcpSetTcbConnectionObject @ 0x1C0057CF0 (TcpSetTcbConnectionObject.c)
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 *     TcpBwStartInboundEstimation @ 0x1C005D458 (TcpBwStartInboundEstimation.c)
 *     TcpBwStartOutboundEstimation @ 0x1C005D4C8 (TcpBwStartOutboundEstimation.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpContinueCreateAndConnectEx @ 0x1C006FC18 (TcpContinueCreateAndConnectEx.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C0140 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00C0F40 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128C30 (TcpTcbStopFineRttEstimation.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C012CABC (TcpEndTcbRcvWndTuning.c)
 * Callees:
 *     TcpTotalAvailableTcbInput @ 0x1C0002044 (TcpTotalAvailableTcbInput.c)
 *     TcpComputeRtoTcbSendInternal @ 0x1C0013730 (TcpComputeRtoTcbSendInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpRecordLimitOnTcbSend @ 0x1C001DD68 (TcpRecordLimitOnTcbSend.c)
 *     TcpConvertPerformanceCounterToMicroseconds @ 0x1C005AA24 (TcpConvertPerformanceCounterToMicroseconds.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C005D1B0 (TcpTcbGetBestRttEstimate.c)
 *     TcpBwFreeBuckets @ 0x1C00C1958 (TcpBwFreeBuckets.c)
 *     TcpBwInitializeRcvBwBlock @ 0x1C00C197C (TcpBwInitializeRcvBwBlock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     TcpTcbTotalReassembly @ 0x1C011A8F4 (TcpTcbTotalReassembly.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

__int64 __fastcall TcpUpdateTcbEstats(__int64 a1)
{
  unsigned __int16 v1; // r15
  PVOID *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  unsigned int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  void *v16; // rcx
  void *v17; // rcx
  void *v18; // rcx
  void *v19; // rcx
  _QWORD *v20; // rax
  PVOID PoolWithTag; // rax
  void *v22; // rcx
  __int64 v23; // rsi
  unsigned int LockArray_high; // ebx
  __int64 v25; // rdx
  __int64 v26; // rax
  KSPIN_LOCK v27; // rbx
  KSPIN_LOCK *v28; // rbp
  KSPIN_LOCK v29; // rax
  char v30; // cl
  void *v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r8
  void *v34; // rbx
  unsigned int v35; // eax
  unsigned int BestRttEstimate; // r8d
  char v37; // al
  __int16 v38; // cx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rsi
  unsigned int v42; // ebx
  __int64 v43; // rdx
  KSPIN_LOCK *v44; // rbp
  KSPIN_LOCK v45; // rbx
  KSPIN_LOCK v46; // rax
  char v47; // cl
  void *v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  void *v51; // rbx
  unsigned int v52; // eax
  char v53; // al
  _DWORD *v54; // rcx
  void *v55; // rcx
  int v56; // eax
  void *v57; // rcx
  _DWORD *v58; // rcx
  _QWORD *v59; // rcx
  void *v60; // rcx
  KIRQL v61; // bl
  unsigned int v62; // edx
  __int64 v63; // rcx
  _QWORD *v64; // rcx
  _DWORD *v65; // rcx
  void *v66; // rcx
  int v67; // eax
  __int64 v68; // rcx

  v1 = *(_WORD *)(a1 + 560);
  if ( v1 && !*(_QWORD *)(a1 + 664) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
    *(_QWORD *)(a1 + 664) = PoolWithTag;
    if ( PoolWithTag )
      memset(PoolWithTag, 0, 0x58uLL);
    else
      *(_WORD *)(a1 + 560) = 0;
  }
  v3 = *(PVOID **)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 1) != 0 )
  {
    if ( !*v3 )
    {
      **(_QWORD **)(a1 + 664) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x48uLL, 0x4E706354u);
      v57 = **(void ***)(a1 + 664);
      if ( v57 )
      {
        memset(v57, 0, 0x48uLL);
        _InterlockedIncrement(&TcpEstatsDataCount);
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~1u;
      }
    }
  }
  else if ( v3 && *v3 )
  {
    ExFreePoolWithTag(*v3, 0);
    **(_QWORD **)(a1 + 664) = 0LL;
    _InterlockedDecrement(&TcpEstatsDataCount);
  }
  v4 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 4) != 0 )
  {
    if ( !*(_QWORD *)(v4 + 8) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x58uLL, 0x4E706354u);
      v60 = *(void **)(*(_QWORD *)(a1 + 664) + 8LL);
      if ( v60 )
      {
        memset(v60, 0, 0x58uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 48LL) = 3;
        v61 = KfRaiseIrql(2u);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 52LL) = TcpQueryMicrosecondCount(
                                                                         HIDWORD(KeGetPcr()[1].LockArray),
                                                                         0)
                                                                     / 0x3E8uLL;
        TcpRecordLimitOnTcbSend(a1, 0);
        KeLowerIrql(v61);
        v62 = *(_DWORD *)(a1 + 192);
        v63 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL);
        if ( v62 >= *(_DWORD *)(a1 + 196) )
          *(_DWORD *)(v63 + 72) = v62;
        else
          *(_DWORD *)(v63 + 68) = v62;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 76LL) = *(_DWORD *)(a1 + 196);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) + 80LL) = *(_DWORD *)(a1 + 196);
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~4u;
      }
    }
  }
  else if ( v4 )
  {
    v16 = *(void **)(v4 + 8);
    if ( v16 )
    {
      ExFreePoolWithTag(v16, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 8LL) = 0LL;
    }
  }
  v5 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 2) != 0 )
  {
    if ( !*(_QWORD *)(v5 + 16) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0xA0uLL, 0x4E706354u);
      v55 = *(void **)(*(_QWORD *)(a1 + 664) + 16LL);
      if ( v55 )
      {
        memset(v55, 0, 0xA0uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 108LL) = -1;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 100LL) = -1;
        v56 = TcpComputeRtoTcbSendInternal(a1, 1);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 128LL) = v56;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 124LL) = v56;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 136LL) = *(_DWORD *)(a1 + 164);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) + 132LL) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664)
                                                                                               + 16LL)
                                                                                   + 136LL);
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~2u;
      }
    }
  }
  else if ( v5 )
  {
    v22 = *(void **)(v5 + 16);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 16LL) = 0LL;
    }
  }
  v6 = *(_QWORD *)(a1 + 664);
  v7 = 8LL;
  if ( (*(_BYTE *)(a1 + 560) & 8) != 0 )
  {
    if ( !*(_QWORD *)(v6 + 24) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 8uLL, 0x4E706354u);
      v64 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 24LL);
      if ( v64 )
      {
        *v64 = 0LL;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 24LL) = *(_DWORD *)(a1 + 132) - *(_DWORD *)(a1 + 124);
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL);
        *(_DWORD *)(v7 + 4) = *(_DWORD *)(a1 + 264) - *(_DWORD *)v7;
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~8u;
      }
    }
  }
  else if ( v6 )
  {
    v17 = *(void **)(v6 + 24);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 24LL) = 0LL;
    }
  }
  v8 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 0x10) != 0 )
  {
    if ( !*(_QWORD *)(v8 + 32) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 4uLL, 0x4E706354u);
      v65 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL);
      if ( v65 )
      {
        *v65 = 0;
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 32LL) = -1;
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~0x10u;
      }
    }
  }
  else if ( v8 )
  {
    v18 = *(void **)(v8 + 32);
    if ( v18 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 32LL) = 0LL;
    }
  }
  v9 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 0x20) != 0 )
  {
    if ( !*(_QWORD *)(v9 + 40) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
      v66 = *(void **)(*(_QWORD *)(a1 + 664) + 40LL);
      if ( v66 )
      {
        memset(v66, 0, 0x30uLL);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 4LL) = *(_DWORD *)(a1 + 332);
        **(_DWORD **)(*(_QWORD *)(a1 + 664) + 40LL) = *(_DWORD *)(a1 + 332);
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 32LL) = TcpTcbTotalReassembly(a1);
        v67 = TcpTotalAvailableTcbInput(a1);
        v7 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL);
        *(_DWORD *)(v7 + 36) = v67;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) + 44LL) = *(_DWORD *)(a1 + 332);
      }
      else
      {
        *(_WORD *)(a1 + 560) &= ~0x20u;
      }
    }
  }
  else if ( v9 )
  {
    v19 = *(void **)(v9 + 40);
    if ( v19 )
    {
      ExFreePoolWithTag(v19, 0);
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 40LL) = 0LL;
    }
  }
  v10 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
  {
    v39 = *(_QWORD *)(v10 + 48);
    if ( v39 )
    {
      if ( *(_DWORD *)v39 )
        goto LABEL_16;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) = FsbAllocate(TcpFineRttPool, v7);
      v39 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL);
      if ( !v39 )
      {
        *(_WORD *)(a1 + 560) &= ~0x40u;
        goto LABEL_16;
      }
    }
    *(_QWORD *)v39 = 0LL;
    *(_QWORD *)(v39 + 8) = 0LL;
    *(_QWORD *)(v39 + 16) = 0LL;
    *(_DWORD *)(v39 + 24) = 0;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 12LL) = -1;
    goto LABEL_16;
  }
  if ( v10 )
  {
    v54 = *(_DWORD **)(v10 + 48);
    if ( v54 )
      *v54 = 0;
  }
LABEL_16:
  v11 = 1000;
  v12 = *(_QWORD *)(a1 + 664);
  if ( *(char *)(a1 + 560) < 0 )
  {
    if ( *(_QWORD *)(v12 + 56) )
      goto LABEL_18;
    *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x4E706354u);
    v23 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL);
    if ( v23 )
    {
      *(_DWORD *)(v23 + 40) = 0;
      *(_BYTE *)(v23 + 44) = 0;
      LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
      memset((void *)v23, 0, 0x28uLL);
      if ( (TcpStartedModules & 0x100) != 0 )
      {
        v26 = LockArray_high;
        v27 = MEMORY[0xFFFFF78000000008];
        v28 = &TimerTable[51 * v26];
        if ( MEMORY[0xFFFFF78000000008] != v28[3] )
        {
          v28[2] = TcpConvertPerformanceCounterToMicroseconds(&TimerTable[51 * v26], MEMORY[0xFFFFF78000000008]);
          v28[3] = v27;
        }
        v29 = v28[2];
      }
      else
      {
        LODWORD(v29) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
      }
      v30 = TcpBwBucketPoolCount;
      *(_DWORD *)(v23 + 20) = v29;
      *(_BYTE *)(v23 + 16) = v30 - 1;
      if ( !v30 )
        *(_BYTE *)(v23 + 16) = 0;
      v31 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v23 + 16) + 8], v25);
      v34 = v31;
      if ( v31 )
        memset(v31, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v23 + 16)]);
      *(_QWORD *)(v23 + 32) = v34;
      if ( v34 )
      {
        if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0
          || (v35 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        {
          v35 = *(_DWORD *)(a1 + 504);
        }
        if ( v35 >> 3 > 0x3E8 )
          BestRttEstimate = TcpTcbGetBestRttEstimate(a1, v32, v33);
        else
          BestRttEstimate = 1000;
        *(_DWORD *)(v23 + 24) = BestRttEstimate
                              / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v23 + 16)]
                               - 1);
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1);
        }
        v37 = 1;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1);
        }
        v37 = 0;
      }
      v7 = 65407LL;
      v38 = *(_WORD *)(a1 + 560) & 0xFF7F | ((v37 & 1) << 7);
      *(_WORD *)(a1 + 560) = v38;
      if ( (v38 & 0x80u) == 0 )
      {
        v68 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL);
LABEL_94:
        TcpBwFreeBuckets(v68);
        ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 664) + 56LL), 0);
        *(_QWORD *)(*(_QWORD *)(a1 + 664) + 56LL) = 0LL;
      }
    }
    else
    {
      v7 = 65407LL;
      *(_WORD *)(a1 + 560) &= ~0x80u;
    }
  }
  else if ( v12 )
  {
    v68 = *(_QWORD *)(v12 + 56);
    if ( v68 )
      goto LABEL_94;
  }
LABEL_18:
  v13 = *(_QWORD *)(a1 + 664);
  if ( (*(_BYTE *)(a1 + 561) & 1) == 0 )
  {
    if ( !v13 )
      goto LABEL_20;
    goto LABEL_68;
  }
  v7 = *(_QWORD *)(v13 + 64);
  if ( !v7 )
  {
    *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) = FsbAllocate(TcpRcvBwPool, 0LL);
    v41 = *(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL);
    if ( !v41 )
    {
      v7 = 65279LL;
      *(_WORD *)(a1 + 560) &= ~0x100u;
      goto LABEL_66;
    }
    *(_BYTE *)(v41 + 45) &= 0xFCu;
    *(_DWORD *)(v41 + 40) = 0;
    *(_BYTE *)(v41 + 44) = 0;
    *(_DWORD *)(v41 + 48) = 0;
    v42 = HIDWORD(KeGetPcr()[1].LockArray);
    memset((void *)v41, 0, 0x28uLL);
    if ( (TcpStartedModules & 0x100) != 0 )
    {
      v44 = &TimerTable[51 * v42];
      v45 = MEMORY[0xFFFFF78000000008];
      if ( MEMORY[0xFFFFF78000000008] != v44[3] )
      {
        v44[2] = TcpConvertPerformanceCounterToMicroseconds(v44, MEMORY[0xFFFFF78000000008]);
        v44[3] = v45;
      }
      v46 = v44[2];
    }
    else
    {
      LODWORD(v46) = TcpConvertPerformanceCounterToMicroseconds(0LL, MEMORY[0xFFFFF78000000008]);
    }
    v47 = TcpBwBucketPoolCount;
    *(_DWORD *)(v41 + 20) = v46;
    *(_BYTE *)(v41 + 16) = v47 - 1;
    if ( !v47 )
      *(_BYTE *)(v41 + 16) = 0;
    v48 = (void *)FsbAllocate(*(_QWORD *)&TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v41 + 16) + 8], v43);
    v51 = v48;
    if ( v48 )
      memset(v48, 0, 4LL * (unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v41 + 16)]);
    *(_QWORD *)(v41 + 32) = v51;
    if ( v51 )
    {
      if ( (*(_BYTE *)(a1 + 560) & 0x40) == 0
        || (v52 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      {
        v52 = *(_DWORD *)(a1 + 504);
      }
      if ( v52 >> 3 > 0x3E8 )
        v11 = TcpTcbGetBestRttEstimate(a1, v49, v50);
      *(_DWORD *)(v41 + 24) = v11
                            / ((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *(unsigned __int8 *)(v41 + 16)]
                             - 1);
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 17LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1);
      }
      v53 = 1;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 16LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1);
      }
      v53 = 0;
    }
    goto LABEL_88;
  }
  if ( !*(_DWORD *)(v7 + 40) )
  {
    v53 = TcpBwInitializeRcvBwBlock(a1);
LABEL_88:
    v7 = 65279LL;
    *(_WORD *)(a1 + 560) = *(_WORD *)(a1 + 560) & 0xFEFF | ((v53 & 1) << 8);
  }
LABEL_66:
  if ( (*(_BYTE *)(a1 + 561) & 1) != 0 )
    goto LABEL_20;
  v13 = *(_QWORD *)(a1 + 664);
LABEL_68:
  v40 = *(_QWORD *)(v13 + 64);
  if ( v40 )
  {
    TcpBwFreeBuckets(v40);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 64LL) + 40LL) = 0;
  }
LABEL_20:
  v14 = *(_QWORD *)(a1 + 664);
  if ( (*(_WORD *)(a1 + 560) & 0x200) != 0 )
  {
    v58 = *(_DWORD **)(v14 + 72);
    if ( v58 )
    {
      if ( *v58 )
        return *(_WORD *)(a1 + 560) != v1 ? 0xC0000017 : 0;
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL) = FsbAllocate(qword_1C01D00D8, v7);
      v59 = *(_QWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
      if ( !v59 )
      {
        *(_WORD *)(a1 + 560) &= ~0x200u;
        return *(_WORD *)(a1 + 560) != v1 ? 0xC0000017 : 0;
      }
      *v59 = 0LL;
      v59[1] = 0LL;
      v58 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
    }
    *v58 = *(_DWORD *)(a1 + 544);
  }
  else if ( v14 )
  {
    v20 = *(_QWORD **)(v14 + 72);
    if ( v20 )
    {
      *v20 = 0LL;
      v20[1] = 0LL;
    }
  }
  return *(_WORD *)(a1 + 560) != v1 ? 0xC0000017 : 0;
}
